/*
 * XREFs of ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180045B34
 * Callers:
 *     ?StaticListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180077BC0 (-StaticListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180008D04 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___ @ 0x18000E130 (wil--ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?StopAutoLoggerDiagTrackListener@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180045A54 (-StopAutoLoggerDiagTrackListener@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1800592F4 (-UpdatePrivilege@CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800593E8 (--1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180059478 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180061EF8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_GUID@@@Z @ 0x180063408 (-InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTracePrope.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x180076094 (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     _alloca_probe @ 0x180088E00 (_alloca_probe.c)
 *     ??$AddPartCField@J@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x1800C9760 (--$AddPartCField@J@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1110 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_0c5f19bc4e64e9a4201194bddb597573_::operator() @ 0x180153FF0 (_lambda_0c5f19bc4e64e9a4201194bddb597573_--operator().c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::ListenerThreadProc(Microsoft::Diagnostics::CETWConsumer *this)
{
  unsigned int v2; // edx
  bool v3; // r8
  const unsigned __int16 *v4; // rbx
  const WCHAR *v5; // rdx
  signed int v6; // eax
  const GUID *v7; // r9
  const WCHAR *v8; // rdx
  signed int started; // eax
  const GUID *v10; // r9
  TRACEHANDLE v11; // rax
  void *v12; // rdx
  const GUID *v13; // r9
  Microsoft::Diagnostics::CETWConsumer *v14; // rcx
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  HANDLE Thread; // rax
  const char *v18; // r9
  char v19; // al
  signed int v20; // eax
  const GUID *v21; // r9
  unsigned int v22; // eax
  const struct _TlgProvider_t *v24; // rcx
  const GUID *v25; // r8
  int v26; // eax
  void *v27; // rdx
  const struct _TlgProvider_t *v28; // rcx
  const GUID *v29; // r8
  int v30; // eax
  void *v31; // rdx
  signed int LastError; // eax
  const struct _TlgProvider_t *v33; // rcx
  const GUID *v34; // r8
  int v35; // eax
  const struct _TlgProvider_t *v36; // rcx
  const GUID *v37; // r8
  const GUID *v38; // r9
  const struct _TlgProvider_t *v39; // rcx
  const GUID *v40; // r8
  int v41; // eax
  const struct _TlgProvider_t *v42; // rcx
  const GUID *v43; // r8
  const GUID *v44; // r9
  wil *v45; // rcx
  __int64 result; // rax
  DWORD dwCreationFlags; // [rsp+20h] [rbp-1C78h]
  DWORD dwCreationFlagsa; // [rsp+20h] [rbp-1C78h]
  DWORD dwCreationFlagsb; // [rsp+20h] [rbp-1C78h]
  DWORD dwCreationFlagsc; // [rsp+20h] [rbp-1C78h]
  DWORD dwCreationFlagsd; // [rsp+20h] [rbp-1C78h]
  DWORD dwCreationFlagse; // [rsp+20h] [rbp-1C78h]
  unsigned int v53; // [rsp+30h] [rbp-1C68h] BYREF
  unsigned int v54; // [rsp+34h] [rbp-1C64h] BYREF
  unsigned int v55; // [rsp+38h] [rbp-1C60h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp-1C58h] BYREF
  HANDLE *p_hObject; // [rsp+48h] [rbp-1C50h] BYREF
  ULONG64 HandleArray; // [rsp+50h] [rbp-1C48h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp-1C40h] BYREF
  char v60; // [rsp+60h] [rbp-1C38h]
  _QWORD v61[2]; // [rsp+68h] [rbp-1C30h] BYREF
  _QWORD v62[2]; // [rsp+78h] [rbp-1C20h] BYREF
  __int128 v63; // [rsp+88h] [rbp-1C10h] BYREF
  _QWORD v64[2]; // [rsp+98h] [rbp-1C00h] BYREF
  _QWORD v65[2]; // [rsp+A8h] [rbp-1BF0h] BYREF
  HANDLE *v66; // [rsp+B8h] [rbp-1BE0h] BYREF
  char v67; // [rsp+C0h] [rbp-1BD8h]
  _BYTE v68[16]; // [rsp+C8h] [rbp-1BD0h] BYREF
  char v69; // [rsp+D8h] [rbp-1BC0h]
  __int64 v70; // [rsp+E0h] [rbp-1BB8h]
  __int128 v71; // [rsp+F0h] [rbp-1BA8h] BYREF
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+100h] [rbp-1B98h] BYREF
  _QWORD v73[48]; // [rsp+2C0h] [rbp-19D8h] BYREF
  _QWORD v74[48]; // [rsp+440h] [rbp-1858h] BYREF
  _QWORD v75[48]; // [rsp+5C0h] [rbp-16D8h] BYREF
  _QWORD v76[48]; // [rsp+740h] [rbp-1558h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+8C0h] [rbp-13D8h] BYREF
  char v78[32]; // [rsp+1940h] [rbp-358h] BYREF
  unsigned int *v79; // [rsp+1960h] [rbp-338h]
  __int64 v80; // [rsp+1968h] [rbp-330h]
  char v81[32]; // [rsp+1978h] [rbp-320h] BYREF
  unsigned int *v82; // [rsp+1998h] [rbp-300h]
  __int64 v83; // [rsp+19A0h] [rbp-2F8h]
  char v84[32]; // [rsp+19B0h] [rbp-2E8h] BYREF
  unsigned int *v85; // [rsp+19D0h] [rbp-2C8h]
  __int64 v86; // [rsp+19D8h] [rbp-2C0h]
  char v87[32]; // [rsp+19E8h] [rbp-2B0h] BYREF
  unsigned int *v88; // [rsp+1A08h] [rbp-290h]
  __int64 v89; // [rsp+1A10h] [rbp-288h]
  char v90[32]; // [rsp+1A20h] [rbp-278h] BYREF
  char v91[32]; // [rsp+1A40h] [rbp-258h] BYREF
  unsigned __int16 v92[264]; // [rsp+1A60h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C98h] [rbp+0h]

  v70 = -2LL;
  try
  {
    Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v54, 0);
    TokenHandle = 0LL;
    v60 = 0;
    Microsoft::Diagnostics::CThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, v2, v3);
    memset(&Properties, 0, 0x1078uLL);
    Properties.Wnode.BufferSize = 4216;
    Properties.Wnode.Flags = 0x20000;
    Properties.LoggerNameOffset = 2168;
    Properties.LogFileNameOffset = 120;
    v71 = *(_OWORD *)((char *)this + 56);
    v4 = (const unsigned __int16 *)((char *)this + 24);
    Microsoft::Diagnostics::CETWConsumer::InitializeEventTraceProperties(&Properties, (char *)this + 24, &v71);
    if ( *((_QWORD *)this + 6) < 8uLL )
      v5 = (const WCHAR *)((char *)this + 24);
    else
      v5 = *(const WCHAR **)v4;
    v6 = StopTraceW(0LL, v5, &Properties);
    LODWORD(v7) = v6;
    if ( v6 <= 0 )
    {
      v53 = v6;
    }
    else
    {
      LODWORD(v7) = (unsigned __int16)v6 | 0x80070000;
      v53 = (unsigned int)v7;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v79 = &v53;
      v80 = 4LL;
      TlgWrite(v24, &unk_1801D32A1, v25, v7, 3u, (EVENT_DATA_DESCRIPTOR *)v78);
      LODWORD(v7) = v53;
    }
    if ( (int)((_DWORD)v7 + 0x80000000) < 0 || (_DWORD)v7 == -2147020695 )
    {
      if ( *((_QWORD *)this + 6) >= 8uLL )
      {
        v8 = *(const WCHAR **)v4;
        goto LABEL_10;
      }
    }
    else
    {
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        v73,
        (__int64)L"ETWConsumer_FailedToStopExistingETWSession_0",
        0x400000000000LL,
        0LL,
        0,
        0);
      v61[0] = L"ErrorCode";
      v61[1] = 9LL;
      Microsoft::Diagnostics::CAsimovSyntheticEvent::AddPartCField<long>(v73, v61, &v53);
      v26 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
              (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v73,
              1);
      if ( v26 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xDA,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v26,
          dwCreationFlagsb);
      wil::details::SetEvent(*((wil::details **)this + 50), v27);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xDE,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)v53,
        dwCreationFlagsb);
    }
    v8 = (const WCHAR *)((char *)this + 24);
LABEL_10:
    started = StartTraceW((PTRACEHANDLE)this + 47, v8, &Properties);
    LODWORD(v10) = started;
    if ( started > 0 )
    {
      LODWORD(v10) = (unsigned __int16)started | 0x80070000;
      v53 = (unsigned int)v10;
    }
    else
    {
      v53 = started;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v82 = &v53;
      v83 = 4LL;
      TlgWrite(v28, &unk_1801D2C52, v29, v10, 3u, (EVENT_DATA_DESCRIPTOR *)v81);
      LODWORD(v10) = v53;
    }
    if ( (int)v10 < 0 )
    {
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        v74,
        (__int64)L"ETWConsumer_FailedToStartETWSession_0",
        0x400000000000LL,
        0LL,
        0,
        0);
      v62[0] = L"ErrorCode";
      v62[1] = 9LL;
      Microsoft::Diagnostics::CAsimovSyntheticEvent::AddPartCField<long>(v74, v62, &v53);
      v30 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
              (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v74,
              1);
      if ( v30 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xF0,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v30,
          dwCreationFlagsc);
      wil::details::SetEvent(*((wil::details **)this + 50), v31);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF4,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)v53,
        dwCreationFlagsc);
    }
    else
    {
      *(_QWORD *)&v63 = this;
      *((_QWORD *)&v63 + 1) = &Properties;
      wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___((__int64)v68, &v63);
      memset(&Logfile, 0, sizeof(Logfile));
      if ( *((_QWORD *)this + 6) >= 8uLL )
        v4 = *(const unsigned __int16 **)v4;
      StringCchCopyW(v92, 0x104uLL, v4);
      Logfile.LoggerName = (LPWSTR)v92;
      Logfile.LogFileMode = 268435712;
      Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::CETWConsumer::StaticRealTimeEtwEventCallback;
      Logfile.Context = this;
      v55 = 0;
      Microsoft::Diagnostics::Utils::Registry::GetDword(
        HKEY_LOCAL_MACHINE,
        L"%DiagtrackRegistryRoot%",
        (const WCHAR *)L"AllowTimechangesToAffectEtwTimestamps",
        &v55);
      if ( v55 != 2 )
      {
LABEL_17:
        v11 = OpenTraceW(&Logfile);
        wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>::reset(
          (char *)this + 384,
          v11);
        if ( *((_QWORD *)this + 48) == -1LL )
        {
          LastError = GetLastError();
          LODWORD(v13) = LastError;
          if ( LastError > 0 )
          {
            LODWORD(v13) = (unsigned __int16)LastError | 0x80070000;
            v53 = (unsigned int)v13;
          }
          else
          {
            v53 = LastError;
          }
        }
        else
        {
          LODWORD(v13) = 0;
          v53 = 0;
        }
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          v85 = &v53;
          v86 = 4LL;
          TlgWrite(v33, &unk_1801D3268, v34, v13, 3u, (EVENT_DATA_DESCRIPTOR *)v84);
          LODWORD(v13) = v53;
        }
        if ( (int)v13 < 0 )
        {
          Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
            v75,
            (__int64)L"ETWConsumer_FailedToOpenETWTrace_0",
            0x400000000000LL,
            0LL,
            0,
            0);
          v64[0] = L"ErrorCode";
          v64[1] = 9LL;
          Microsoft::Diagnostics::CAsimovSyntheticEvent::AddPartCField<long>(v75, v64, &v53);
          v35 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                  (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v75,
                  1);
          if ( v35 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x131,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
              (const char *)(unsigned int)v35,
              dwCreationFlagsd);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x133,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)v53,
            dwCreationFlagsd);
        }
        else
        {
          wil::details::SetEvent(*((wil::details **)this + 50), v12);
          hObject = 0LL;
          p_hObject = &hObject;
          wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&v66, &p_hObject);
          if ( *((_BYTE *)this + 72) )
            goto LABEL_25;
          WaitForSingleObject(*((HANDLE *)xmmword_18024C4C8 + 4), 0xFFFFFFFF);
          v15 = Microsoft::Diagnostics::CETWConsumer::StopAutoLoggerDiagTrackListener(v14);
          v16 = retaddr;
          if ( v15 >= 0 )
          {
LABEL_23:
            Thread = CreateThread(
                       0LL,
                       0x8000uLL,
                       Microsoft::Diagnostics::CETWConsumer::StaticEtlProcessingThreadProc,
                       this,
                       0,
                       0LL);
            if ( !Thread )
            {
              wil::details::in1diag3::Throw_GetLastError(
                retaddr,
                (void *)0x150,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                v18);
              goto LABEL_55;
            }
            wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
              &hObject,
              Thread);
LABEL_25:
            if ( (_BYTE)dword_18024C5C8 )
              goto LABEL_70;
            v19 = v54;
            if ( (v54 & 1) != 0 )
            {
LABEL_27:
              HandleArray = *((_QWORD *)this + 48);
              v20 = ProcessTrace(&HandleArray, 1u, 0LL, 0LL);
              LODWORD(v21) = v20;
              if ( v20 > 0 )
              {
                LODWORD(v21) = (unsigned __int16)v20 | 0x80070000;
                v53 = (unsigned int)v21;
              }
              else
              {
                v53 = v20;
              }
              if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
              {
                v88 = &v53;
                v89 = 4LL;
                TlgWrite(v39, &unk_1801D2BDD, v40, v21, 3u, (EVENT_DATA_DESCRIPTOR *)v87);
                LODWORD(v21) = v53;
              }
              if ( (int)v21 >= 0 || (_DWORD)v21 == -2147024890 && *((_BYTE *)this + 392) )
                goto LABEL_73;
              Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
                v76,
                (__int64)L"ETWConsumer_FailedToProcessETWTrace_0",
                0x400000000000LL,
                0LL,
                0,
                0);
              v65[0] = L"ErrorCode";
              v65[1] = 9LL;
              Microsoft::Diagnostics::CAsimovSyntheticEvent::AddPartCField<long>(v76, v65, &v53);
              v41 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                      (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v76,
                      1);
              if ( v41 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x169,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                  (const char *)(unsigned int)v41,
                  dwCreationFlagse);
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x16B,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                (const char *)v53,
                dwCreationFlagse);
LABEL_70:
              if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
                TlgWrite(v42, &unk_1801D2B97, v43, v44, 2u, (EVENT_DATA_DESCRIPTOR *)v91);
LABEL_73:
              if ( v67 && (char *)*v66 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                WaitForSingleObject(*v66, 0xFFFFFFFF);
              if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                CloseHandle(hObject);
              if ( v69 )
              {
                v69 = 0;
                lambda_0c5f19bc4e64e9a4201194bddb597573_::operator()(v68);
              }
              Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager((Microsoft::Diagnostics::CThreadPrivilegeManager *)&TokenHandle);
              return 0LL;
            }
LABEL_55:
            if ( (v19 & 8) == 0 && (v19 & 0x10) == 0 )
            {
              if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
                TlgWrite(v36, &unk_1801D2C11, v37, v38, 2u, (EVENT_DATA_DESCRIPTOR *)v90);
              goto LABEL_73;
            }
            goto LABEL_27;
          }
        }
        wil::details::in1diag3::_Log_Hr(
          v16,
          (void *)0x14D,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v15,
          dwCreationFlagsa);
        goto LABEL_23;
      }
    }
    Logfile.LogFileMode |= 0x1000u;
    goto LABEL_17;
  }
  catch ( ... )
  {
    v22 = wil::ResultFromCaughtException(v45);
    v54 = v22;
    if ( v22 != -2147023781 && !Microsoft::Diagnostics::CETWConsumer::s_testHookNoFailFast )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x184,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)v22,
        dwCreationFlags);
    return v54;
  }
  return result;
}
