/*
 * XREFs of ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801240E8
 * Callers:
 *     ?StaticListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180127250 (-StaticListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180004CE0 (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180004D28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F58 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180032250 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z @ 0x180033778 (-WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180051AB8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     wil::details::ScopeExitFn__lambda_5fb2bc2c251d2619ef43444b468004de___::_ScopeExitFn__lambda_5fb2bc2c251d2619ef43444b468004de___ @ 0x1801200AC (wil--details--ScopeExitFn__lambda_5fb2bc2c251d2619ef43444b468004de___--_ScopeExitFn__lambda_5fb2.c)
 *     wil::details::ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___::_ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___ @ 0x1801200E0 (wil--details--ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___--_ScopeExitFn__lambda_c914.c)
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180122034 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x1801239E4 (-HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z.c)
 *     ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180126A0C (-SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180126E7C (-StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StopAutoLoggerDiagTrackListener@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801272B0 (-StopAutoLoggerDiagTrackListener@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180175B6C (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180175BC0 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc(
        Microsoft::Diagnostics::ETWConsumer *this,
        unsigned int a2,
        bool a3)
{
  char v4; // bl
  void *v5; // rdx
  int v6; // eax
  HANDLE Thread; // rax
  const char *v8; // r9
  const GUID *v9; // r8
  const GUID *v10; // r9
  wil *v11; // rcx
  __int64 result; // rax
  int v13; // eax
  int v14; // eax
  signed int v15; // eax
  const GUID *v16; // r8
  const GUID *v17; // r9
  unsigned int v18; // ebx
  __int64 v19; // r9
  unsigned int v20; // eax
  unsigned int v21; // eax
  char *v23; // [rsp+30h] [rbp-D8h] BYREF
  void *v24; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v25; // [rsp+40h] [rbp-C8h]
  char **v26; // [rsp+48h] [rbp-C0h] BYREF
  char v27; // [rsp+50h] [rbp-B8h]
  Microsoft::Diagnostics::ETWConsumer *v28; // [rsp+58h] [rbp-B0h] BYREF
  char v29; // [rsp+60h] [rbp-A8h]
  ULONG64 HandleArray; // [rsp+68h] [rbp-A0h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v31; // [rsp+70h] [rbp-98h]
  HANDLE TokenHandle; // [rsp+78h] [rbp-90h] BYREF
  char v33; // [rsp+80h] [rbp-88h]
  __int64 v34; // [rsp+88h] [rbp-80h]
  Microsoft::Diagnostics::ETWConsumer *v35; // [rsp+90h] [rbp-78h]
  char v36; // [rsp+98h] [rbp-70h]
  _BYTE v37[32]; // [rsp+A0h] [rbp-68h] BYREF
  char **v38; // [rsp+C0h] [rbp-48h]
  int v39; // [rsp+C8h] [rbp-40h]
  int v40; // [rsp+CCh] [rbp-3Ch]
  _BYTE pData[32]; // [rsp+D0h] [rbp-38h] BYREF
  Microsoft::Diagnostics::ETWConsumer *retaddr; // [rsp+108h] [rbp+0h]

  v34 = -2LL;
  v31 = this;
  try
  {
    v28 = this;
    v29 = 1;
    v4 = dword_18026EB98;
    v35 = this;
    v36 = 1;
    TokenHandle = 0LL;
    v33 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, a2, a3);
    Microsoft::Diagnostics::ETWConsumer::StartEtwSession(this);
    Microsoft::Diagnostics::ETWConsumer::SetupRealTimeTrace(this);
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
    wil::details::SetEvent(*((wil::details **)this + 76), v5);
    v24 = 0LL;
    v26 = (char **)&v24;
    v27 = 1;
    v6 = Microsoft::Diagnostics::Utils::Os::WaitForSingleObject(*((void **)xmmword_18026EA98 + 4), 0x1D4C0u, 0x800705B4);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        259LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v6);
      __debugbreak();
    }
    if ( !*((_BYTE *)this + 72) )
    {
      Microsoft::Diagnostics::ETWConsumer::StopAutoLoggerDiagTrackListener(retaddr);
      Thread = CreateThread(
                 0LL,
                 0x8000uLL,
                 Microsoft::Diagnostics::ETWConsumer::StaticEtlProcessingThreadProc,
                 this,
                 0,
                 0LL);
      if ( !Thread )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x111,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          v8);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &v24,
        Thread);
    }
    if ( (v4 & 1) != 0 )
    {
      while ( 1 )
      {
        Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning(this);
        v13 = _Mtx_lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 512));
        if ( v13 )
          std::_Throw_C_error(v13);
        HandleArray = *((_QWORD *)this + 74);
        v14 = _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 512));
        if ( v14 )
          std::_Throw_C_error(v14);
        v15 = ProcessTrace(&HandleArray, 1u, 0LL, 0LL);
        if ( v15 > 0 )
          v15 = (unsigned __int16)v15 | 0x80070000;
        LODWORD(v23) = v15;
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
        {
          v38 = &v23;
          v39 = 4;
          v40 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E9BCC, v16, v17, 3u, (EVENT_DATA_DESCRIPTOR *)v37);
        }
        if ( *((_BYTE *)this + 601) )
          break;
        v19 = (unsigned int)v23;
        if ( (int)v23 >= 0 )
          v19 = 2147946601LL;
        v20 = wil::details::in1diag3::Log_Hr(
                retaddr,
                321LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                (const char *)v19);
        Microsoft::Diagnostics::ETWConsumer::HandleSessionError(this, v20);
      }
      v18 = (unsigned int)v23;
      if ( (int)((_DWORD)v23 + 0x80000000) < 0 || (_DWORD)v23 == -2147024890 )
      {
        wil::details::ScopeExitFn__lambda_5fb2bc2c251d2619ef43444b468004de___::_ScopeExitFn__lambda_5fb2bc2c251d2619ef43444b468004de___(&v26);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v24);
        wil::details::ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___::_ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___((__int64)&v28);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v23);
        wil::details::ScopeExitFn__lambda_5fb2bc2c251d2619ef43444b468004de___::_ScopeExitFn__lambda_5fb2bc2c251d2619ef43444b468004de___(&v26);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v24);
        wil::details::ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___::_ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___((__int64)&v28);
        result = v18;
      }
    }
    else
    {
      if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E9C00, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      wil::details::ScopeExitFn__lambda_5fb2bc2c251d2619ef43444b468004de___::_ScopeExitFn__lambda_5fb2bc2c251d2619ef43444b468004de___(&v26);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v24);
      wil::details::ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___::_ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___((__int64)&v28);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    v21 = wil::ResultFromCaughtException(v11);
    v25 = v21;
    if ( v21 != -2147023781 && !*((_BYTE *)v31 + 601) )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        329LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)v21);
    return v25;
  }
  return result;
}
