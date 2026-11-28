/*
 * XREFs of ?LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x1800D1938
 * Callers:
 *     ?ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z @ 0x180020CAC (-ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z.c)
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4StorageBufferType@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@@Z @ 0x180020D5C (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 *     ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x18002110C (-Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z @ 0x180021784 (-Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ?WriteWrappedAtOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJPEBEKAEAK@Z @ 0x1800D2178 (-WriteWrappedAtOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJPEBEKAEAK@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x1800F464C (-SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(
        Microsoft::Diagnostics::CRingBuffer *this,
        int a2)
{
  int v3; // eax
  void *v4[4]; // [rsp+28h] [rbp-50h] BYREF
  void *Src[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4[2] = 0LL;
  v4[3] = (void *)7;
  LOWORD(v4[0]) = 0;
  std::wstring::wstring((const void **)Src, L"%DiagtrackStorageRoot%\\");
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)Src);
  std::wstring::operator=(v4, Src);
  v3 = Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport(
         (Microsoft::Diagnostics::CWERLoggerBase *)v4,
         a2);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4F5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)(unsigned int)v3);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::_Tidy_deallocate_only((__int64)v4);
}
