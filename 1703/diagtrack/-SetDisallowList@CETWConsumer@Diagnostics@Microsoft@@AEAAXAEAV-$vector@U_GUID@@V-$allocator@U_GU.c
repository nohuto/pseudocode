/*
 * XREFs of ?SetDisallowList@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1800417AC
 * Callers:
 *     ?UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180041840 (-UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180008D04 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??$AddPartCField@K@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x1800C9724 (--$AddPartCField@K@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D2B50 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CETWConsumer::SetDisallowList(__int64 a1, __int64 a2)
{
  TRACEHANDLE v2; // rcx
  const GUID *v3; // r9
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  int v6; // eax
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  char *v8; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v9[3]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v10[48]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+1D0h] [rbp+D0h] BYREF
  char **v12; // [rsp+1F0h] [rbp+F0h]
  int v13; // [rsp+1F8h] [rbp+F8h]
  int v14; // [rsp+1FCh] [rbp+FCh]
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v9[2] = -2LL;
  if ( !*(_BYTE *)(a1 + 72) )
  {
    v2 = *(_QWORD *)(a1 + 376);
    if ( v2 != -1LL )
    {
      LODWORD(v3) = TraceSetInformation(
                      v2,
                      TraceSetDisallowList,
                      *(PVOID *)a2,
                      (*(_DWORD *)(a2 + 8) - *(_DWORD *)a2) & 0xFFFFFFF0);
      LODWORD(v8) = (_DWORD)v3;
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        v12 = &v8;
        v13 = 4;
        v14 = 0;
        TlgWrite(v4, &unk_1801D24A0, v5, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        LODWORD(v3) = (_DWORD)v8;
      }
      if ( (_DWORD)v3 && (_DWORD)v3 != 50 )
      {
        Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
          v10,
          (__int64)L"ETWConsumer_FailedToSetDisallowList_0",
          0x400000000000LL,
          0LL,
          0,
          0);
        v9[0] = L"ReturnCode";
        v9[1] = 10LL;
        Microsoft::Diagnostics::CAsimovSyntheticEvent::AddPartCField<unsigned long>(v10, v9, &v8);
        v6 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
               (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v10,
               1);
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x88F,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)(unsigned int)v6,
            cData);
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x891,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v8,
          cData);
        JUMPOUT(0x1800B36F0LL);
      }
    }
  }
}
