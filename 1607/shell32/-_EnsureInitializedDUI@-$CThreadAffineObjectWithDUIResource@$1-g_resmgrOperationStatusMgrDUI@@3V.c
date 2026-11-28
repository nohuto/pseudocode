/*
 * XREFs of ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x18015FDC4
 * Callers:
 *     ?s_CreateInstance@COperationStatusService@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18015FCB4 (-s_CreateInstance@COperationStatusService@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x18016241C (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180051A60 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

__int64 __fastcall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::_EnsureInitializedDUI(
        unsigned int *a1)
{
  if ( *a1 == -2147024875 )
    *a1 = CDUIResourceManager::InitThread((__int64)&g_resmgrOperationStatusMgrDUI, a1[1]);
  return *a1;
}
