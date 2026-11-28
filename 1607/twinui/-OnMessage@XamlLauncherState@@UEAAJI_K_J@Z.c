/*
 * XREFs of ?OnMessage@XamlLauncherState@@UEAAJI_K_J@Z @ 0x1800FAFD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1Completer@?$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ @ 0x180041E9C (--1Completer@-$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18004EE80 (-ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLA.c)
 *     ?OnSessionBecameActive@XamlLauncherState@@QEAAJXZ @ 0x1800509F0 (-OnSessionBecameActive@XamlLauncherState@@QEAAJXZ.c)
 *     ?OnSessionBecameIdle@XamlLauncherState@@QEAAJXZ @ 0x180050A6C (-OnSessionBecameIdle@XamlLauncherState@@QEAAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800D818C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     ?OnCortanaCutoffTimerFired@XamlLauncherState@@QEAAJXZ @ 0x1803FE598 (-OnCortanaCutoffTimerFired@XamlLauncherState@@QEAAJXZ.c)
 *     ?StopTrackingCpuUsageOfCriticalProcesses@XamlLauncherState@@AEAAXXZ @ 0x1803FEC18 (-StopTrackingCpuUsageOfCriticalProcesses@XamlLauncherState@@AEAAXXZ.c)
 */

__int64 __fastcall XamlLauncherState::OnMessage(_TP_TIMER **this, __int64 a2, XamlLauncherState *a3, int a4)
{
  XamlLauncherState *v4; // rbx
  bool v6; // zf
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  _TP_TIMER **v10; // rcx
  int v11; // r8d
  unsigned int v12; // edx
  int started; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  _RTL_RUN_ONCE *v15; // [rsp+28h] [rbp-20h] BYREF
  int v16; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  BOOL fPending; // [rsp+58h] [rbp+10h] BYREF

  if ( (_DWORD)a2 )
    return 0LL;
  v4 = (XamlLauncherState *)(this - 4);
  if ( a3 != (XamlLauncherState *)(this - 4) )
    return 0LL;
  if ( a4 )
  {
    if ( a4 == 1 )
    {
      v7 = XamlLauncherState::OnSessionBecameIdle((XamlLauncherState *)(this - 4), a2, (__int64)a3);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 286LL;
        goto LABEL_20;
      }
    }
    else
    {
      if ( a4 != 6 )
      {
        if ( a4 == 7 )
        {
          v10 = this + 109;
        }
        else
        {
          if ( a4 == 2 )
          {
            wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
              this + 110,
              0LL);
            if ( (`StartWindowTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
            {
              `StartWindowTelemetry::Instance'::`2'::`local static guard' |= 1u;
              atexit(`StartWindowTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
            }
            InitOnceBeginInitialize(&`StartWindowTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
            if ( fPending )
            {
              v16 = 0;
              Context = &qword_180780EC0;
              v15 = &`StartWindowTelemetry::Instance'::`2'::wrapper;
              qword_180780EC0 = (__int64)&StartWindowTelemetry::`vftable';
              wil::details::static_lazy<CommonStartTelemetry>::Completer::~Completer((__int64)&v15);
            }
            if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
              XamlLauncherState::StopTrackingCpuUsageOfCriticalProcesses(v4);
            return 0LL;
          }
          if ( a4 == 3 )
          {
            v10 = this + 111;
          }
          else
          {
            if ( a4 != 4 )
            {
              if ( a4 == 5 )
              {
                v6 = *((_BYTE *)this + 960) == 0;
                *((_BYTE *)this + 917) = 1;
                if ( !v6 )
                {
                  v11 = *((_DWORD *)this + 239);
                  v12 = *((_DWORD *)this + 238);
                  *((_BYTE *)this + 960) = 0;
                  started = XamlLauncherState::ShowStartView((__int64)(this - 2), v12, v11);
                  if ( started < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x140,
                      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
                      (const char *)(unsigned int)started,
                      (int)Context);
                }
              }
              return 0LL;
            }
            v10 = this + 113;
          }
        }
        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
          v10,
          0LL);
        return 0LL;
      }
      v7 = XamlLauncherState::OnSessionBecameActive((XamlLauncherState *)(this - 4));
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 290LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v7,
          (int)Context);
      }
    }
  }
  else
  {
    v7 = XamlLauncherState::OnCortanaCutoffTimerFired((XamlLauncherState *)(this - 4));
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 282LL;
      goto LABEL_20;
    }
  }
  return v8;
}
