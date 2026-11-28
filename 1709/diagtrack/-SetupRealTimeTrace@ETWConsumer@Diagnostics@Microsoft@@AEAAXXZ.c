/*
 * XREFs of ?SetupRealTimeTrace@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180126A0C
 * Callers:
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180122034 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801240E8 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002E610 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x1801287FC (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::SetupRealTimeTrace(Microsoft::Diagnostics::ETWConsumer *this)
{
  size_t *v2; // r8
  int v3; // eax
  int v4; // eax
  TRACEHANDLE v5; // rsi
  signed int LastError; // eax
  int v7; // eax
  int v8; // eax
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *cData; // r9
  int v12; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v14; // [rsp+40h] [rbp-C8h]
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE pData[32]; // [rsp+208h] [rbp+100h] BYREF
  char *v17; // [rsp+228h] [rbp+120h]
  int v18; // [rsp+230h] [rbp+128h]
  int v19; // [rsp+234h] [rbp+12Ch]
  int *v20; // [rsp+238h] [rbp+130h]
  int v21; // [rsp+240h] [rbp+138h]
  int v22; // [rsp+244h] [rbp+13Ch]
  unsigned __int16 v23[264]; // [rsp+248h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+480h] [rbp+378h]

  v14 = -2LL;
  memset(&Logfile, 0, sizeof(Logfile));
  v2 = (size_t *)((char *)this + 24);
  if ( *((_QWORD *)this + 6) >= 8uLL )
    v2 = (size_t *)*v2;
  StringCchCopyW(v23, 0x104uLL, v2);
  Logfile.LoggerName = (LPWSTR)v23;
  Logfile.LogFileMode = 268435712;
  Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::ETWConsumer::StaticRealTimeEtwEventCallback;
  Logfile.Context = this;
  v13 = 0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"AllowTimechangesToAffectEtwTimestamps",
    &v13);
  if ( v13 == 2 )
    Logfile.LogFileMode |= 0x1000u;
  v3 = _Mtx_lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 512));
  if ( v3 )
    std::_Throw_C_error(v3);
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>::reset(
    (char *)this + 592,
    -1LL);
  v4 = _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 512));
  if ( v4 )
    std::_Throw_C_error(v4);
  v5 = OpenTraceW(&Logfile);
  if ( v5 == -1LL )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v12 = LastError;
  }
  else
  {
    v12 = 0;
  }
  v7 = _Mtx_lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 512));
  if ( v7 )
    std::_Throw_C_error(v7);
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>::reset(
    (char *)this + 592,
    v5);
  v8 = _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 512));
  if ( v8 )
    std::_Throw_C_error(v8);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x90uLL) )
  {
    v17 = (char *)this + 72;
    v18 = 1;
    v19 = 0;
    v20 = &v12;
    v21 = (int)cData;
    v22 = 0;
    TlgWrite(v9, &unk_1801E9B7F, v10, cData, (UINT32)cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      425LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
}
