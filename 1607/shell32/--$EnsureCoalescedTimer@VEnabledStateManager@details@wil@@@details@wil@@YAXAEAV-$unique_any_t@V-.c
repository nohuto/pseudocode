/*
 * XREFs of ??$EnsureCoalescedTimer@VEnabledStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVEnabledStateManager@01@@Z @ 0x18003D5E0
 * Callers:
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATFeaturePropertyCache@23@@Z @ 0x18003AB80 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATFeaturePropertyCache@2.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18003B218 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall wil::details::EnsureCoalescedTimer<wil::details::EnabledStateManager>(
        _TP_TIMER **a1,
        _BYTE *a2,
        void *a3)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  _TP_TIMER *v6; // rcx
  _FILETIME pftDueTime; // [rsp+20h] [rbp-18h] BYREF

  if ( !*a2 )
  {
    if ( !*a1 )
    {
      ThreadpoolTimer = CreateThreadpoolTimer(lambda_3a8e20f2e77891984b45453b80f2a737_::_lambda_invoker_cdecl_, a3, 0LL);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
        a1,
        ThreadpoolTimer);
    }
    v6 = *a1;
    if ( *a1 )
    {
      pftDueTime = (_FILETIME)-3000000000LL;
      SetThreadpoolTimer(v6, &pftDueTime, 0, 0x124F8u);
      *a2 = 1;
    }
  }
}
