/*
 * XREFs of ?LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x1800D6160
 * Callers:
 *     ?Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z @ 0x18001DE80 (-Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x18001E178 (-Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z @ 0x18001E324 (-ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z.c)
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4TriggerPersistence@@@Z @ 0x18001ED78 (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 *     ?WriteWrappedAtOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJPEBEKAEAK@Z @ 0x1800D66E8 (-WriteWrappedAtOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJPEBEKAEAK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180039FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x1800BEB7C (-SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 *     ?CreateWERLogger@CWERLoggerFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@XZ @ 0x1800D06A0 (-CreateWERLogger@CWERLoggerFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VCWERLoggerBase@Diag.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(
        Microsoft::Diagnostics::CRingBuffer *this)
{
  __int64 v1; // rdx
  Microsoft::Diagnostics::CWERLoggerBase *v2; // rbx
  int v3; // eax
  Microsoft::Diagnostics::CWERLoggerBase *v4; // [rsp+20h] [rbp-48h] BYREF
  std::_Ref_count_base *v5; // [rsp+28h] [rbp-40h]
  __int64 v6; // [rsp+30h] [rbp-38h]
  LPWSTR Src[4]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = -2LL;
  Microsoft::Diagnostics::CWERLoggerFactory::CreateWERLogger((__int64 *)&v4);
  v2 = v4;
  if ( v4 )
  {
    std::wstring::wstring((void **)Src, (void **)L"%DiagtrackStorageRoot%\\");
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(Src);
    std::wstring::operator=((__int64)v2 + 8, (__int64)Src);
    v3 = Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport(v2);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x47D,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
        (const char *)(unsigned int)v3);
    std::wstring::_Tidy((void **)Src, 1, 0LL);
  }
  if ( v5 )
    std::_Ref_count_base::_Decref(v5, v1);
}
