/*
 * XREFs of ??0?$CThreadAffineObjectWithDUIResource@$E?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18035A81C
 * Callers:
 *     ??0COperationStatusService@@AEAA@XZ @ 0x18035AA58 (--0COperationStatusService@@AEAA@XZ.c)
 *     ??$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18046DF98 (--$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??$CreateAndInit@VCheckboxElement@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18046E048 (--$CreateAndInit@VCheckboxElement@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180010484 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

_DWORD *__fastcall CThreadAffineObjectWithDUIResource<CDUIResourceManager g_resmgrOperationStatusMgrDUI>::CThreadAffineObjectWithDUIResource<CDUIResourceManager g_resmgrOperationStatusMgrDUI>(
        _DWORD *a1,
        __int64 a2,
        int a3)
{
  *a1 = -2147024875;
  a1[1] = 2;
  a1[2] = a3;
  if ( (a3 & 1) == 0 )
    *a1 = CDUIResourceManager::InitThread((__int64)&g_resmgrOperationStatusMgrDUI, 2u);
  return a1;
}
