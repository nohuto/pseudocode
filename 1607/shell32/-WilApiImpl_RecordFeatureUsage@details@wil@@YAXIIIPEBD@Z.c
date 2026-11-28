/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18003AC00
 * Callers:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x18003AA10 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x18003C438 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@.c)
 * Callees:
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x18003ADD0 (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18003AF58 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?RecordFeatureUsage@FeatureStateData@details_abi@wil@@QEAA_NIW4ServiceReportingKind@details@3@_K@Z @ 0x18003B000 (-RecordFeatureUsage@FeatureStateData@details_abi@wil@@QEAA_NIW4ServiceReportingKind@details@3@_K.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z @ 0x18003D678 (--$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV-$unique_any_t@V-.c)
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(
        wil::details *this,
        char a2,
        unsigned int a3,
        RTL_SRWLOCK *a4)
{
  unsigned int v6; // esi
  __int64 v7; // r8
  wil *v8; // rcx
  PSRWLOCK SRWLock; // [rsp+48h] [rbp+20h] BYREF

  SRWLock = a4;
  v6 = (unsigned int)this;
  if ( wil::details::g_featureStateManager )
  {
    if ( wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
    {
      LOBYTE(v7) = a2;
      if ( (unsigned __int8)wil::details_abi::FeatureStateData::RecordFeatureUsage(*(&lpMem + 1), v6, v7, a3) )
      {
        if ( !wil::ProcessShutdownInProgress(v8) )
        {
          wil::srwlock::lock_exclusive(&qword_1806BE1E0, &SRWLock);
          wil::details::EnsureCoalescedTimer<wil::details::FeatureStateManager>(
            &qword_1806BE210,
            &byte_1806BE218,
            &wil::details::g_featureStateManager);
          if ( SRWLock )
            ReleaseSRWLockExclusive(SRWLock);
        }
      }
    }
  }
}
