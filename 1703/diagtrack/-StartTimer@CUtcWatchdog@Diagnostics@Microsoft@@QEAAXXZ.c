/*
 * XREFs of ?StartTimer@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000D75C
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180003354 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180003354.c)
 *     ?RearmTimer@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D1E8 (-RearmTimer@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180072B40 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CUtcWatchdog::StartTimer(Microsoft::Diagnostics::CUtcWatchdog *this)
{
  char v2; // di
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v4; // r9
  ULONGLONG UnbiasedTime[2]; // [rsp+28h] [rbp-40h] BYREF
  unsigned __int16 Src[16]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  UnbiasedTime[1] = -2LL;
  std::wstring::wstring(Src, L"DisableWatchdogs");
  v2 = 1;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(Src) || *((_DWORD *)this + 28) >= *((_DWORD *)this + 2) )
    v2 = 0;
  std::wstring::_Tidy_deallocate_only(Src);
  if ( v2 )
  {
    UnbiasedTime[0] = 0LL;
    QueryUnbiasedInterruptTime(UnbiasedTime);
    _InterlockedExchange64((volatile __int64 *)this + 8, UnbiasedTime[0]);
    _InterlockedExchange64((volatile __int64 *)this + 7, UnbiasedTime[0] + 1);
    ThreadpoolTimer = CreateThreadpoolTimer(
                        Microsoft::Diagnostics::Utils::General::MethodToTpCallbackAdapter<Microsoft::Diagnostics::CUtcWatchdog,&private: void Microsoft::Diagnostics::CUtcWatchdog::OnTimerExpire(void)>,
                        this,
                        0LL);
    if ( !ThreadpoolTimer )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x6D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
        v4);
      JUMPOUT(0x180098FD6LL);
    }
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (char *)this + 24,
      ThreadpoolTimer);
    Microsoft::Diagnostics::CUtcWatchdog::RearmTimer(this);
  }
}
