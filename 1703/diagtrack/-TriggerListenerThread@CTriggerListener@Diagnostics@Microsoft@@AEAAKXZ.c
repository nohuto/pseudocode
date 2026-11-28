/*
 * XREFs of ?TriggerListenerThread@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029C64
 * Callers:
 *     ?StartThread@CTriggerListener@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x180077BB0 (-StartThread@CTriggerListener@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     ?RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z @ 0x18000C4BC (-RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x18000C5A0 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x18000C62C (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?OnUpdateTraceState@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000F698 (-OnUpdateTraceState@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800176A8 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180029078 (-ForceResize@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UnthrottleAllProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEAAJXZ @ 0x180055A24 (-UnthrottleAllProviders@CThrottleMonitor@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetProducerThrottleTimerConfig@CTriggerListener@Diagnostics@Microsoft@@SA?AUConfig@CConditionalTimer@23@XZ @ 0x18006D87C (-GetProducerThrottleTimerConfig@CTriggerListener@Diagnostics@Microsoft@@SA-AUConfig@CConditional.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180070850 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z @ 0x1800ED4B4 (-UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CTriggerListener::TriggerListenerThread(
        Microsoft::Diagnostics::CTriggerListener *this)
{
  const char *v2; // r9
  HANDLE CurrentThread; // rax
  __int64 v4; // rax
  wil::details *v5; // rdi
  Microsoft::Diagnostics::CSystemStateManager *v6; // rsi
  const struct Microsoft::Diagnostics::CConditionalTimer::Config *ProducerThrottleTimerConfig; // rax
  DWORD v8; // eax
  void *v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  wil::details *v14; // [rsp+30h] [rbp-78h] BYREF
  wil::details **v15; // [rsp+38h] [rbp-70h] BYREF
  void **v16; // [rsp+40h] [rbp-68h] BYREF
  char v17; // [rsp+48h] [rbp-60h]
  __int64 v18; // [rsp+50h] [rbp-58h]
  _BYTE v19[40]; // [rsp+58h] [rbp-50h] BYREF
  HANDLE Handles[3]; // [rsp+80h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v18 = -2LL;
  v14 = 0LL;
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)&v14,
          0,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15CC,
      (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v2);
    goto LABEL_11;
  }
  Handles[0] = *((HANDLE *)this + 53);
  Handles[1] = *((HANDLE *)xmmword_18024C4C8 + 7);
  Handles[2] = v14;
  CurrentThread = GetCurrentThread();
  SetThreadPriority(CurrentThread, 2);
  v4 = *((_QWORD *)this + 114);
  if ( *((_QWORD *)this + 113) != v4 )
    WaitForMultipleObjects((v4 - *((_QWORD *)this + 113)) >> 3, *((const HANDLE **)this + 113), 1, 0xFFFFFFFF);
  Microsoft::Diagnostics::CSystemStateManager::RegisterConditionalTimer(
    *((void ****)&xmmword_18024C558 + 1),
    v14,
    L"ProducerThrottleTimer");
  v15 = &v14;
  wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&v16, &v15);
  v5 = v14;
  v6 = (Microsoft::Diagnostics::CSystemStateManager *)*((_QWORD *)&xmmword_18024C558 + 1);
  ProducerThrottleTimerConfig = (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)Microsoft::Diagnostics::CTriggerListener::GetProducerThrottleTimerConfig(v19);
  Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(v6, v5, ProducerThrottleTimerConfig);
  Microsoft::Diagnostics::CSystemStateManager::SetTimer(
    *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
    v14,
    1);
  while ( 1 )
  {
    v8 = WaitForMultipleObjects(3u, Handles, 0, 0xFFFFFFFF);
    if ( !v8 )
      break;
    if ( v8 == 1 )
    {
      Microsoft::Diagnostics::CThrottleMonitor::UnthrottleAllProviders(this);
      if ( (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)this + 680) )
      {
        *((_QWORD *)this + 31) = (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)this + 680);
        Microsoft::Diagnostics::CTriggerBuffer::ForceResize((Microsoft::Diagnostics::CTriggerListener *)((char *)this + 104));
      }
LABEL_9:
      Microsoft::Diagnostics::CTraceManager::OnUpdateTraceState(*(&xmmword_18024C508 + 1), v10, v11, v12);
    }
    else
    {
LABEL_11:
      if ( v8 == 2 )
      {
        Microsoft::Diagnostics::CThrottleMonitor::UnthrottleAllProviders(this);
        goto LABEL_9;
      }
    }
  }
  if ( v17 )
    Microsoft::Diagnostics::CSystemStateManager::UnregisterConditionalTimer(
      *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558 + 1),
      *v16);
  if ( v14 )
    wil::details::CloseHandle(v14, v9);
  return 0LL;
}
