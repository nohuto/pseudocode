/*
 * XREFs of ?IsAgentManagerReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180058CD4
 * Callers:
 *     ?ParseVortexResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAK1@Z @ 0x1800595C4 (-ParseVortexResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$basic_string@DU-$char_.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::LifetimeManager::IsAgentManagerReady(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  return _InterlockedCompareExchange64((volatile signed __int64 *)this + 103, 0LL, 0LL) != 0;
}
