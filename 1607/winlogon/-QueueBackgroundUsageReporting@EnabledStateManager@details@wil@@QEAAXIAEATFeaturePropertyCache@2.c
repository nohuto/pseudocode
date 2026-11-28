/*
 * XREFs of ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATFeaturePropertyCache@23@@Z @ 0x140058660
 * Callers:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x140059648 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1400388D8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x14005A700 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?push_back@?$heap_vector@UCachedUsageData@EnabledStateManager@details@wil@@@details_abi@wil@@QEAAJAEBUCachedUsageData@EnabledStateManager@details@3@@Z @ 0x14005A730 (-push_back@-$heap_vector@UCachedUsageData@EnabledStateManager@details@wil@@@details_abi@wil@@QEA.c)
 */

void __fastcall wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
        _TP_TIMER **pv,
        __int64 a2,
        union wil::details::FeaturePropertyCache *a3)
{
  _TP_TIMER **v5; // rdi
  _TP_TIMER *ThreadpoolTimer; // rax
  _TP_TIMER *v7; // rcx
  int v8; // [rsp+20h] [rbp-18h] BYREF
  union wil::details::FeaturePropertyCache *v9; // [rsp+28h] [rbp-10h]
  _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp+20h] BYREF

  if ( *(_BYTE *)pv )
  {
    wil::srwlock::lock_exclusive(pv + 1, &SRWLock);
    v8 = 4877938;
    v9 = a3;
    wil::details_abi::heap_vector<wil::details::EnabledStateManager::CachedUsageData>::push_back(pv + 5, &v8);
    v5 = pv + 2;
    if ( !*((_BYTE *)pv + 24) )
    {
      if ( !*v5 )
      {
        ThreadpoolTimer = CreateThreadpoolTimer(
                            (PTP_TIMER_CALLBACK)lambda_3a8e20f2e77891984b45453b80f2a737_::_lambda_invoker_cdecl_,
                            pv,
                            0LL);
        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
          pv + 2,
          ThreadpoolTimer);
      }
      v7 = *v5;
      if ( *v5 )
      {
        pftDueTime = (_FILETIME)-3000000000LL;
        SetThreadpoolTimer(v7, &pftDueTime, 0, 0x124F8u);
        *((_BYTE *)pv + 24) = 1;
      }
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
}
