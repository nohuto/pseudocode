/*
 * XREFs of ?_s_CortanaFireJumpListChangeTimeCallback@CAppResolverCacheManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18059F6D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ARCManager_CortanaFireJumpListChangeWNF@AppResolverTelemetry@@SAXXZ @ 0x18059DAB0 (-ARCManager_CortanaFireJumpListChangeWNF@AppResolverTelemetry@@SAXXZ.c)
 */

void __fastcall CAppResolverCacheManager::_s_CortanaFireJumpListChangeTimeCallback(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_TIMER a3)
{
  DWORD CurrentProcessId; // eax
  DWORD pSessionId; // [rsp+30h] [rbp-18h] BYREF

  CurrentProcessId = GetCurrentProcessId();
  if ( ProcessIdToSessionId(CurrentProcessId, &pSessionId) )
  {
    AppResolverTelemetry::ARCManager_CortanaFireJumpListChangeWNF();
    RtlPublishWnfStateData(WNF_SHEL_JUMPLIST_CHANGED, 0LL, &pSessionId, 4u, 0LL);
  }
}
