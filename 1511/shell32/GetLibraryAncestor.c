/*
 * XREFs of GetLibraryAncestor @ 0x1804FE39C
 * Callers:
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802B2628 (-_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     IsItemUnderLibrary @ 0x1804FEA60 (IsItemUnderLibrary.c)
 *     ?_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z @ 0x180507AC8 (-_GetSQMMatchFromScopeItem@@YAIPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetLibraryAncestor(__int64 (__fastcall ***a1)(_QWORD, GUID *, IUnknown **), int a2, IUnknown **a3)
{
  int v5; // esi
  int v6; // ebp
  IUnknown *ppunk; // [rsp+60h] [rbp+8h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  v5 = (**a1)(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppunk);
  if ( v5 >= 0 )
  {
    v5 = -2147467259;
    v6 = 1;
    while ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))ppunk->lpVtbl[1].QueryInterface)(
              ppunk,
              0LL,
              &BHID_SFObject,
              &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
              &v10) < 0 )
    {
      a2 = 1;
      if ( ((int (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &punk) < 0 )
      {
        v6 = 0;
      }
      else
      {
        IUnknown_Set(&ppunk, punk);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      if ( !v6 )
        goto LABEL_12;
    }
    if ( a2 )
    {
      v5 = 0;
      IUnknown_Set(a3, ppunk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
LABEL_12:
    ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  }
  return (unsigned int)v5;
}
