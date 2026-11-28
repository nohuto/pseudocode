/*
 * XREFs of ?StopConsumer@CETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800FE4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x18000FA08 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B1C4 (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x18004FA2C (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     _alloca_probe @ 0x1800529B0 (_alloca_probe.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18008160C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?DisableAllNonPresenceForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B9B34 (-DisableAllNonPresenceForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800FE15C (-StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CETWConsumer::StopConsumer(
        Microsoft::Diagnostics::CETWConsumer *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  ULONG v5; // eax
  char v6; // al
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // eax
  __int64 v10; // rdx
  const GUID *v11; // r8
  const GUID *v12; // r9
  unsigned int v13; // edx
  __int64 v14; // rcx
  EVENT_DATA_DESCRIPTOR *v15; // rax
  const void *v16; // rdx
  char v17; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h]
  _BYTE v20[224]; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+140h] [rbp+40h] BYREF
  _BYTE pData[32]; // [rsp+11C0h] [rbp+10C0h] BYREF
  char *v23; // [rsp+11E0h] [rbp+10E0h]
  __int64 v24; // [rsp+11E8h] [rbp+10E8h]
  _BYTE v25[32]; // [rsp+11F0h] [rbp+10F0h] BYREF
  char *v26; // [rsp+1210h] [rbp+1110h]
  __int64 v27; // [rsp+1218h] [rbp+1118h]
  _BYTE v28[32]; // [rsp+1220h] [rbp+1120h] BYREF
  char *v29; // [rsp+1240h] [rbp+1140h]
  __int64 v30; // [rsp+1248h] [rbp+1148h]
  char v31; // [rsp+1250h] [rbp+1150h] BYREF
  char *v32; // [rsp+1270h] [rbp+1170h]
  __int64 v33; // [rsp+1278h] [rbp+1178h]
  char v34; // [rsp+1280h] [rbp+1180h] BYREF
  char *v35; // [rsp+12A0h] [rbp+11A0h]
  __int64 v36; // [rsp+12A8h] [rbp+11A8h]
  _BYTE v37[32]; // [rsp+12B0h] [rbp+11B0h] BYREF
  _BYTE v38[32]; // [rsp+12D0h] [rbp+11D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1318h] [rbp+1218h]

  v19 = -2LL;
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    v23 = (char *)this + 48;
    v24 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801723C5, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_BYTE *)this + 48) )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_1801CEFA8, 0LL, 0LL) )
      Microsoft::Diagnostics::CScenarioManager::DisableAllNonPresenceForwarders(qword_1801CEFA8);
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180172415, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)v37);
    }
    if ( *((_QWORD *)this + 7) != -1LL )
    {
      if ( (unsigned int)dword_1801CD8D0 > 5 )
        TlgWrite((TraceLoggingHProvider)&dword_1801CD8D0, &unk_180172352, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)v38);
      memset(&Properties, 0, 0x1078uLL);
      Properties.Wnode.BufferSize = 4216;
      Properties.Wnode.Flags = 0x20000;
      Properties.LoggerNameOffset = 2168;
      Properties.LogFileNameOffset = 120;
      v5 = ControlTraceW(*((_QWORD *)this + 7), 0LL, &Properties, 3u);
      if ( v5 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          458LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)v5);
      v6 = wil::handle_wait(*((wil **)this + 10), (void *)gs_lifetimeManager);
      v17 = v6;
      if ( (unsigned int)hProvider > 4
        && (qword_1801CD860 & 0x10000) != 0
        && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      {
        v26 = &v17;
        v27 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180172378, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)v25);
        v6 = v17;
      }
      if ( !v6 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
          (__int64)v20,
          (__int64)L"ETWConsumer_TimeoutFlushingBuffers",
          0x800000000000LL,
          0,
          0,
          0,
          *(_QWORD *)&SystemTimeAsFileTime);
        v9 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
               (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v20,
               1);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1D9,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)(unsigned int)v9);
        Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(
          (Microsoft::Diagnostics::CAsimovSyntheticEvent *)v20,
          v10);
      }
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>::reset(
    (TRACEHANDLE *)this + 8,
    0xFFFFFFFFFFFFFFFFuLL);
  v13 = (unsigned int)hProvider;
  v14 = qword_1801CD868;
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    v29 = (char *)this + 48;
    v30 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801722AD, v11, v12, 3u, (EVENT_DATA_DESCRIPTOR *)v28);
    v14 = qword_1801CD868;
    v13 = (unsigned int)hProvider;
  }
  if ( (_BYTE)word_1801CF078 )
  {
    if ( v13 > 4 && (qword_1801CD860 & 0x10000) != 0 && (v14 & 0x10000) == v14 )
    {
      v35 = (char *)this + 48;
      v36 = 1LL;
      v15 = (EVENT_DATA_DESCRIPTOR *)&v34;
      v16 = &unk_180172254;
      goto LABEL_41;
    }
  }
  else
  {
    if ( (dword_1801CF070 & 8) != 0 && !*((_BYTE *)this + 48) )
    {
      Microsoft::Diagnostics::CETWConsumer::StartFileBackedShutdownLogger(this);
      return;
    }
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      v32 = (char *)this + 48;
      v33 = 1LL;
      v15 = (EVENT_DATA_DESCRIPTOR *)&v31;
      v16 = &unk_1801722FE;
LABEL_41:
      TlgWrite((TraceLoggingHProvider)&hProvider, v16, v11, v12, 3u, v15);
    }
  }
}
