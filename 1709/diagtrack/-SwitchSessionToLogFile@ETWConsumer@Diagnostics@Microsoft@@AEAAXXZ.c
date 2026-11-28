/*
 * XREFs of ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801275A0
 * Callers:
 *     _lambda_c91458ce1469af4f391edb829180a099_::operator() @ 0x180120B68 (_lambda_c91458ce1469af4f391edb829180a099_--operator().c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _alloca_probe @ 0x180019D10 (_alloca_probe.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002E610 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180137380 (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801378F8 (-UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile(Microsoft::Diagnostics::ETWConsumer *this)
{
  Microsoft::Diagnostics::ETWConsumer *v1; // rbx
  const GUID *v2; // r8
  const GUID *v3; // r9
  const GUID *v4; // r8
  const GUID *v5; // r9
  unsigned __int16 **v6; // r8
  int v7; // eax
  char v8; // di
  wil *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  const GUID *v12; // r8
  const GUID *v13; // r9
  int v14; // [rsp+30h] [rbp-1178h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v15; // [rsp+38h] [rbp-1170h]
  Microsoft::Diagnostics::ETWConsumer *v16; // [rsp+40h] [rbp-1168h]
  char v17; // [rsp+48h] [rbp-1160h]
  __int64 v18; // [rsp+50h] [rbp-1158h]
  unsigned __int16 *v19[5]; // [rsp+58h] [rbp-1150h] BYREF
  _BYTE v20[4216]; // [rsp+80h] [rbp-1128h] BYREF
  _QWORD v21[5]; // [rsp+1100h] [rbp-A8h] BYREF
  int v22; // [rsp+1128h] [rbp-80h]
  int v23; // [rsp+112Ch] [rbp-7Ch]
  _BYTE pData[32]; // [rsp+1130h] [rbp-78h] BYREF
  _BYTE v25[32]; // [rsp+1150h] [rbp-58h] BYREF
  _BYTE v26[32]; // [rsp+1170h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+11A8h] [rbp+0h]

  v18 = -2LL;
  v1 = this;
  v15 = this;
  if ( !*((_QWORD *)this + 54) )
  {
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E9A62, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return;
  }
  v16 = this;
  v17 = 1;
  if ( (dword_18026EB98 & 1) == 0 )
  {
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E99DF, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)v25);
LABEL_19:
    Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 400));
    return;
  }
  try
  {
    std::wstring::wstring(
      (char *)v19,
      L"%DiagtrackStorageRoot%\\ETLLogs\\ShutdownLogger\\AutoLogger-Diagtrack-Listener.etl");
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v19, 0LL);
    memset(v20, 0, sizeof(v20));
    *(_DWORD *)v20 = 4216;
    *(_DWORD *)&v20[44] = 0x20000;
    *(_DWORD *)&v20[116] = 120;
    *(_DWORD *)&v20[112] = 2168;
    *(_DWORD *)&v20[64] = 134217729;
    v6 = v19;
    if ( v19[3] >= (unsigned __int16 *)8 )
      v6 = (unsigned __int16 **)v19[0];
    v7 = StringCchCopyW((unsigned __int16 *)&v20[2168], (size_t)v19[2] + 1, (size_t *)v6);
    if ( v7 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        532LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v7);
    Microsoft::Diagnostics::EtwSession::UpdateTraceProperties(
      (Microsoft::Diagnostics::ETWConsumer *)((char *)v1 + 400),
      (struct _EVENT_TRACE_PROPERTIES *)v20);
    v8 = 0;
    v17 = 0;
    std::wstring::_Tidy_deallocate((__int64)v19);
  }
  catch ( ... )
  {
    v14 = wil::ResultFromCaughtException(v9);
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
    {
      v21[4] = &v14;
      v22 = 4;
      v23 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E9A1F, v12, v13, 3u, (EVENT_DATA_DESCRIPTOR *)v21);
    }
    v8 = v17;
    v1 = v15;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E99AE, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)v26);
  if ( v8 )
    goto LABEL_19;
}
