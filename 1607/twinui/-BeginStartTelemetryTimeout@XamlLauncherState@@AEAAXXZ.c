/*
 * XREFs of ?BeginStartTelemetryTimeout@XamlLauncherState@@AEAAXXZ @ 0x180050830
 * Callers:
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18004EE80 (-ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLA.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ @ 0x180041E9C (--1Completer@-$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?StartTrackingCpuUsageOfCriticalProcesses@XamlLauncherState@@AEAAXXZ @ 0x18004F514 (-StartTrackingCpuUsageOfCriticalProcesses@XamlLauncherState@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800D818C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180366EAC (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall XamlLauncherState::BeginStartTelemetryTimeout(XamlLauncherState *this)
{
  _TP_TIMER **v1; // rdi
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v4; // r9
  _TP_TIMER *v5; // rcx
  _TP_TIMER **v6; // rdi
  PTP_TIMER v7; // rax
  const char *v8; // r9
  _TP_TIMER *v9; // rcx
  _TP_TIMER **v10; // rdi
  PTP_TIMER v11; // rax
  const char *v12; // r9
  _TP_TIMER *v13; // rcx
  _RTL_RUN_ONCE *v14; // [rsp+20h] [rbp-10h] BYREF
  int v15; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  _FILETIME pftDueTime; // [rsp+50h] [rbp+20h] BYREF
  LPVOID Context; // [rsp+58h] [rbp+28h] BYREF
  _FILETIME v19; // [rsp+60h] [rbp+30h] BYREF

  v1 = (_TP_TIMER **)((char *)this + 904);
  if ( !*((_QWORD *)this + 113) )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(lambda_cf03f77cac81e96a4a95dd80926aa8ba_::_lambda_invoker_cdecl_, this, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      v1,
      ThreadpoolTimer);
    if ( !*v1 )
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        (void *)0x402,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        v4);
    v5 = *v1;
    if ( *v1 )
    {
      pftDueTime = (_FILETIME)-20000000LL;
      SetThreadpoolTimer(v5, &pftDueTime, 0, 0x3E8u);
    }
  }
  v6 = (_TP_TIMER **)((char *)this + 912);
  if ( !*((_QWORD *)this + 114) )
  {
    v7 = CreateThreadpoolTimer(lambda_484f24b33b8b4394f3d69625aee8c91c_::_lambda_invoker_cdecl_, this, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (char *)this + 912,
      v7);
    if ( !*v6 )
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        (void *)0x417,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        v8);
    v9 = *v6;
    if ( *v6 )
    {
      v19 = (_FILETIME)(-10000000LL * *((unsigned int *)this + 15));
      SetThreadpoolTimer(v9, &v19, 0, 0x3E8u);
      if ( (`StartWindowTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
      {
        `StartWindowTelemetry::Instance'::`2'::`local static guard' |= 1u;
        atexit(`StartWindowTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
      }
      InitOnceBeginInitialize(&`StartWindowTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&pftDueTime, &Context);
      if ( pftDueTime.dwLowDateTime )
      {
        v15 = 0;
        Context = &qword_180780EC0;
        v14 = &`StartWindowTelemetry::Instance'::`2'::wrapper;
        qword_180780EC0 = (__int64)&StartWindowTelemetry::`vftable';
        wil::details::static_lazy<CommonStartTelemetry>::Completer::~Completer((__int64)&v14);
      }
      if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
        XamlLauncherState::StartTrackingCpuUsageOfCriticalProcesses(this);
    }
  }
  v10 = (_TP_TIMER **)((char *)this + 920);
  if ( !*((_QWORD *)this + 115) )
  {
    v11 = CreateThreadpoolTimer(lambda_df663467dcd3f813cde2692e8741bd78_::_lambda_invoker_cdecl_, this, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (char *)this + 920,
      v11);
    if ( !*v10 )
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        (void *)0x432,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        v12);
    v13 = *v10;
    if ( *v10 )
    {
      pftDueTime = (_FILETIME)-300000000LL;
      SetThreadpoolTimer(v13, &pftDueTime, 0, 0x3E8u);
    }
  }
}
