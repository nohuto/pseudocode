/*
 * XREFs of ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATFeaturePropertyCache@23@@Z @ 0x1800D15B4
 * Callers:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x1800D1AE8 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180064B58 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18007D3F8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?push_back@?$heap_vector@UCachedUsageData@EnabledStateManager@details@wil@@@details_abi@wil@@QEAAJAEBUCachedUsageData@EnabledStateManager@details@3@@Z @ 0x1800D362C (-push_back@-$heap_vector@UCachedUsageData@EnabledStateManager@details@wil@@@details_abi@wil@@QEA.c)
 */

void __fastcall wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
        RTL_SRWLOCK *pv,
        int a2,
        union wil::details::FeaturePropertyCache *a3)
{
  _TP_TIMER **v6; // rdi
  _TP_TIMER *ThreadpoolTimer; // rax
  _TP_TIMER *v8; // rcx
  int v9; // [rsp+20h] [rbp-18h] BYREF
  union wil::details::FeaturePropertyCache *v10; // [rsp+28h] [rbp-10h]
  _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp+20h] BYREF

  if ( LOBYTE(pv->Ptr) )
  {
    wil::srwlock::lock_exclusive(pv + 1, &SRWLock);
    v9 = a2;
    v10 = a3;
    wil::details_abi::heap_vector<wil::details::EnabledStateManager::CachedUsageData>::push_back(&pv[5], &v9);
    v6 = (_TP_TIMER **)&pv[2];
    if ( !LOBYTE(pv[3].Ptr) )
    {
      if ( !*v6 )
      {
        ThreadpoolTimer = CreateThreadpoolTimer(
                            (PTP_TIMER_CALLBACK)lambda_3a8e20f2e77891984b45453b80f2a737_::_lambda_invoker_cdecl_,
                            pv,
                            0LL);
        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
          (_TP_TIMER **)&pv[2],
          ThreadpoolTimer);
      }
      v8 = *v6;
      if ( *v6 )
      {
        pftDueTime = (_FILETIME)-3000000000LL;
        SetThreadpoolTimer(v8, &pftDueTime, 0, 0x124F8u);
        LOBYTE(pv[3].Ptr) = 1;
      }
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
}
