/*
 * XREFs of ?_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x1803EA76C
 * Callers:
 *     ?CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@PEAPEAVElement@DirectUI@@@Z @ 0x1803E5DE0 (-CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAU.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180011A5C (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180084430 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?InitializeNoAssocIconValue@@YAJPEAPEAVValue@DirectUI@@@Z @ 0x1803E6A88 (-InitializeNoAssocIconValue@@YAJPEAPEAVValue@DirectUI@@@Z.c)
 *     ?_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflictInterruptFilter@@PEAUIConflictDialogData@@PEAVCSafeElementProxy@@@Z @ 0x1803EAEC0 (-_InitializeModeData@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@PEAUIConflict.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_Initialize(
        __int64 a1,
        int a2,
        struct IUnknown *a3,
        struct IUnknown *a4,
        struct IUnknown *a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax
  __int64 v10; // rbx

  *(_DWORD *)(a1 + 512) = a2;
  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 432), a3);
  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 440), a4);
  ATL::AtlComPtrAssign((struct IUnknown **)(a1 + 448), a5);
  *(_QWORD *)(a1 + 472) = a7;
  *(_BYTE *)(a1 + 500) = 1;
  if ( *(_DWORD *)(a1 + 264) == -2147024875 )
    *(_DWORD *)(a1 + 264) = CDUIResourceManager::InitThread(
                              (__int64)&g_resmgrIndividualConflictsDialogDUI,
                              *(_DWORD *)(a1 + 268));
  result = *(unsigned int *)(a1 + 264);
  if ( (int)result >= 0 )
  {
    if ( *(_DWORD *)(a1 + 248) == -2147024875 )
      *(_DWORD *)(a1 + 248) = CSafeElementProxy::CreateInstance(
                                (struct DirectUI::Element *)a1,
                                (struct CSafeElementProxy **)(a1 + 256));
    result = *(unsigned int *)(a1 + 248);
    if ( (int)result >= 0 )
    {
      InitializeNoAssocIconValue((struct DirectUI::Value **)(a1 + 504));
      v10 = *(_QWORD *)(a1 + 256);
      result = IndividualConflictsDialogHWNDElement::_InitializeModeData(a1, 0LL, a6, a5, v10);
      if ( (int)result >= 0 )
        return IndividualConflictsDialogHWNDElement::_InitializeModeData(a1, 1LL, a6, a5, v10);
    }
  }
  return result;
}
