/*
 * XREFs of ?StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180155D60
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x180076094 (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     _alloca_probe @ 0x180088E00 (_alloca_probe.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800CFCA8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800FC0AC (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?DisableAllNonSpecialForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18010B8AC (-DisableAllNonSpecialForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801559D0 (-StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::StopConsumer(
        Microsoft::Diagnostics::CETWConsumer *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  void *v4; // rsp
  const struct _TlgProvider_t *v6; // rcx
  const struct _TlgProvider_t *v7; // rcx
  ULONG v8; // eax
  const GUID *v9; // r9
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  int v12; // eax
  const GUID *v13; // r9
  const struct _TlgProvider_t *v14; // rcx
  const GUID *v15; // r8
  const struct _TlgProvider_t *v16; // rcx
  const GUID *v17; // r8
  const GUID *v18; // r9
  const struct _TlgProvider_t *v19; // rcx
  const GUID *v20; // r8
  const GUID *v21; // r9
  char v22; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v23; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h]
  _QWORD v25[48]; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE pData[32]; // [rsp+1250h] [rbp+1150h] BYREF
  char *v28; // [rsp+1270h] [rbp+1170h]
  __int64 v29; // [rsp+1278h] [rbp+1178h]
  _BYTE v30[32]; // [rsp+1288h] [rbp+1188h] BYREF
  char *v31; // [rsp+12A8h] [rbp+11A8h]
  __int64 v32; // [rsp+12B0h] [rbp+11B0h]
  _BYTE v33[32]; // [rsp+12C0h] [rbp+11C0h] BYREF
  char *v34; // [rsp+12E0h] [rbp+11E0h]
  __int64 v35; // [rsp+12E8h] [rbp+11E8h]
  _BYTE v36[32]; // [rsp+12F8h] [rbp+11F8h] BYREF
  char *v37; // [rsp+1318h] [rbp+1218h]
  __int64 v38; // [rsp+1320h] [rbp+1220h]
  _BYTE v39[32]; // [rsp+1330h] [rbp+1230h] BYREF
  char *v40; // [rsp+1350h] [rbp+1250h]
  __int64 v41; // [rsp+1358h] [rbp+1258h]
  _BYTE v42[32]; // [rsp+1368h] [rbp+1268h] BYREF
  _BYTE v43[32]; // [rsp+1388h] [rbp+1288h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+13D8h] [rbp+12D8h]

  v4 = alloca(5040LL);
  v24 = -2LL;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v28 = (char *)this + 72;
    v29 = 1LL;
    TlgWrite(v6, &unk_1801D2B47, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_BYTE *)this + 72) )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C4C8, 0LL, 0LL) )
      Microsoft::Diagnostics::CScenarioManager::DisableAllNonSpecialForwarders(xmmword_18024C4C8);
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite(v7, &unk_1801D2AEA, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)v42);
    if ( *((_QWORD *)this + 47) != -1LL )
    {
      if ( (unsigned int)dword_18024A150 > 5 )
        TlgWrite((TraceLoggingHProvider)&dword_18024A150, &unk_1801D2B21, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)v43);
      memset(&Properties, 0, 0x1078uLL);
      Properties.Wnode.BufferSize = 4216;
      Properties.Wnode.Flags = 0x20000;
      Properties.LoggerNameOffset = 2168;
      Properties.LogFileNameOffset = 120;
      v8 = ControlTraceW(*((_QWORD *)this + 47), 0LL, &Properties, 3u);
      if ( v8 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          (void *)0x1D1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)v8);
      LOBYTE(v9) = wil::handle_wait(*((wil **)this + 51), (void *)gs_lifetimeManager);
      v22 = (char)v9;
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        v31 = &v22;
        v32 = 1LL;
        TlgWrite(v10, &unk_1801D2A4C, v11, v9, 3u, (EVENT_DATA_DESCRIPTOR *)v30);
        LOBYTE(v9) = v22;
      }
      if ( !(_BYTE)v9 )
      {
        Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
          (__int64)v25,
          L"ETWConsumer_TimeoutFlushingBuffers_0",
          0x800000000000LL,
          0,
          0,
          0,
          0);
        v25[0] = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
        v12 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v25,
                1);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1E3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)(unsigned int)v12);
        Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v25);
      }
    }
  }
  *((_BYTE *)this + 392) = 1;
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>::reset(
    (TRACEHANDLE *)this + 48,
    0xFFFFFFFFFFFFFFFFuLL);
  LODWORD(v13) = hProvider;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v34 = (char *)this + 72;
    v35 = 1LL;
    TlgWrite(v14, &unk_1801D2A99, v15, v13, 3u, (EVENT_DATA_DESCRIPTOR *)v33);
    LODWORD(v13) = hProvider;
  }
  if ( (_BYTE)dword_18024C5C8 )
  {
    if ( (unsigned int)v13 > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v40 = (char *)this + 72;
      v41 = 1LL;
      TlgWrite(v19, &unk_1801D29F3, v20, v21, 3u, (EVENT_DATA_DESCRIPTOR *)v39);
    }
  }
  else
  {
    Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v23, 0);
    if ( (v23 & 1) == 0 || *((_BYTE *)this + 72) )
    {
      if ( (unsigned int)hProvider > 4 )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          v37 = (char *)this + 72;
          v38 = 1LL;
          TlgWrite(v16, &unk_1801D299F, v17, v18, 3u, (EVENT_DATA_DESCRIPTOR *)v36);
        }
      }
    }
    else
    {
      Microsoft::Diagnostics::CETWConsumer::StartFileBackedShutdownLogger(this);
    }
  }
}
