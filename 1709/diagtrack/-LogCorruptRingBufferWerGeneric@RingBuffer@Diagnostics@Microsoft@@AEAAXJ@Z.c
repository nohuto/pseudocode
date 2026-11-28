/*
 * XREFs of ?LogCorruptRingBufferWerGeneric@RingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x180040BC0
 * Callers:
 *     ?CommitPreCompressBuffer@RingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4StorageBufferType@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@@Z @ 0x18003FB5C (-CommitPreCompressBuffer@RingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_tr.c)
 *     ?Erase@RingBuffer@Diagnostics@Microsoft@@QEAAJK@Z @ 0x18004046C (-Erase@RingBuffer@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ?Read@RingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x180040C98 (-Read@RingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?ReadWrappedFromOffset@RingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z @ 0x180041248 (-ReadWrappedFromOffset@RingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z.c)
 *     ?WriteWrappedAtOffset@RingBuffer@Diagnostics@Microsoft@@AEAAJPEBEKAEAK@Z @ 0x1800427D4 (-WriteWrappedAtOffset@RingBuffer@Diagnostics@Microsoft@@AEAAJPEBEKAEAK@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x18009ABF8 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::RingBuffer::LogCorruptRingBufferWerGeneric(
        Microsoft::Diagnostics::RingBuffer *this,
        int a2)
{
  int v3; // eax
  char v4[16]; // [rsp+28h] [rbp-50h] BYREF
  __m128i si128; // [rsp+38h] [rbp-40h]
  unsigned __int64 v6[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v4 = 0;
  std::wstring::wstring((char *)v6, L"%DiagtrackStorageRoot%");
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v6, 0LL);
  std::wstring::operator=(v4, v6);
  v3 = Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(
         (Microsoft::Diagnostics::WERLoggerBase *)v4,
         a2);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1254LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)(unsigned int)v3);
  std::wstring::_Tidy_deallocate((__int64)v6);
  std::wstring::_Tidy_deallocate((__int64)v4);
}
