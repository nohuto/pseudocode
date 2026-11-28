/*
 * XREFs of ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180130AC8
 * Callers:
 *     ?StartThread@TriggerListener@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x180130AC0 (-StartThread@TriggerListener@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002A144 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002B7C8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180077114 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x180078014 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$cha.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18007817C (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800784A8 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU.c)
 *     ?OnUpdateTraceState@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801085C8 (-OnUpdateTraceState@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA?AUConfig@ConditionalTimer@23@XZ @ 0x18013075C (-GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA-AUConfig@ConditionalTi.c)
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180131130 (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017DE38 (-UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::TriggerListener::TriggerListenerThread(HANDLE *this)
{
  const char *v2; // r9
  wil::details *v3; // rbx
  HANDLE CurrentThread; // rax
  __int64 v5; // rax
  Microsoft::Diagnostics::SystemStateManager *v6; // rsi
  __int64 ProducerThrottleTimerConfig; // rax
  DWORD v8; // eax
  int v9; // eax
  unsigned int v10; // eax
  void *v11; // rdx
  wil *v12; // rcx
  unsigned int v14; // eax
  void *v15; // rdx
  unsigned int v16; // [rsp+30h] [rbp-B8h]
  wil::details *v17[3]; // [rsp+38h] [rbp-B0h] BYREF
  _QWORD v18[8]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v19[40]; // [rsp+90h] [rbp-58h] BYREF
  HANDLE Handles[3]; // [rsp+B8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v17[1] = (wil::details *)-2LL;
  v17[0] = 0LL;
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)v17,
          0,
          0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15FF,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v2);
  Handles[0] = this[53];
  Handles[1] = *((HANDLE *)xmmword_18026EA98 + 7);
  v3 = v17[0];
  Handles[2] = v17[0];
  CurrentThread = GetCurrentThread();
  SetThreadPriority(CurrentThread, 2);
  try
  {
    v18[0] = &std::_Func_impl<Microsoft::Diagnostics::ConditionalTimer::SetEventFireAction,std::allocator<int>,void,>::`vftable';
    v18[1] = v3;
    v18[7] = v18;
    v5 = std::wstring::wstring((__int64)v19);
    Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer(
      *((__int64 *)&xmmword_18026EB28 + 1),
      v5,
      (__int64)v18);
    v6 = (Microsoft::Diagnostics::SystemStateManager *)*((_QWORD *)&xmmword_18026EB28 + 1);
    ProducerThrottleTimerConfig = Microsoft::Diagnostics::TriggerListener::GetProducerThrottleTimerConfig((__int64)v19);
    Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(
      v6,
      (__int64)Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName,
      ProducerThrottleTimerConfig);
    Microsoft::Diagnostics::SystemStateManager::SetTimer(
      *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28 + 1),
      (__int64)Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName,
      1);
    while ( 1 )
    {
      while ( 1 )
      {
        v8 = WaitForMultipleObjects(3u, Handles, 0, 0xFFFFFFFF);
        if ( !v8 )
        {
          Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(
            *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28 + 1),
            (__int64)Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName);
          goto LABEL_23;
        }
        if ( v8 != 1 )
          break;
        Microsoft::Diagnostics::ThrottleMonitor::UnthrottleAllProviders((Microsoft::Diagnostics::ThrottleMonitor *)this);
        Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 89));
        if ( v9 )
        {
          Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 89));
          this[31] = (HANDLE)v10;
          Microsoft::Diagnostics::TriggerBuffer::ForceResize((Microsoft::Diagnostics::TriggerBuffer *)(this + 13));
        }
LABEL_10:
        Microsoft::Diagnostics::TraceManager::OnUpdateTraceState(*(&xmmword_18026EAD8 + 1));
      }
      if ( v8 == 2 )
      {
        Microsoft::Diagnostics::ThrottleMonitor::UnthrottleAllProviders((Microsoft::Diagnostics::ThrottleMonitor *)this);
        goto LABEL_10;
      }
    }
  }
  catch ( ... )
  {
    v14 = wil::ResultFromCaughtException(v12);
    v16 = v14;
    LOBYTE(v15) = v14 != -2147023781;
    if ( v14 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        238LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
        (const char *)v14);
    if ( v17[0] )
      wil::details::CloseHandle(v17[0], v15);
    return v16;
  }
LABEL_23:
  if ( v3 )
    wil::details::CloseHandle(v3, v11);
  return 0LL;
}
