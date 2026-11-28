/*
 * XREFs of ?StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180097010
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180003F4C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800321A0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180096FB8 (-RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UtcWatchdog::StartTimer(Microsoft::Diagnostics::UtcWatchdog *this)
{
  char v2; // di
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v4; // r9
  ULONGLONG UnbiasedTime; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+28h] [rbp-40h]
  __int64 v7; // [rsp+30h] [rbp-38h]
  unsigned __int16 v8[16]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7 = -2LL;
  std::wstring::wstring((char *)v8, L"DisableWatchdogs");
  v2 = 1;
  v6 = 1;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v8) || *((_DWORD *)this + 74) >= *((_DWORD *)this + 2) )
    v2 = 0;
  std::wstring::_Tidy_deallocate((__int64)v8);
  if ( v2 )
  {
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    _InterlockedExchange64((volatile __int64 *)this + 30, UnbiasedTime);
    _InterlockedExchange64((volatile __int64 *)this + 29, UnbiasedTime + 1);
    *((_QWORD *)this + 36) = UnbiasedTime;
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::UtcWatchdog,&private: void Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire(void)>,
                        this,
                        0LL);
    if ( !ThreadpoolTimer )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x56,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
        v4);
      __debugbreak();
    }
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)this + 25,
      ThreadpoolTimer);
    Microsoft::Diagnostics::UtcWatchdog::RearmTimer(this);
  }
}
