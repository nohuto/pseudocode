/*
 * XREFs of ?GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z @ 0x18036A034
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x180385860 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetLibraryAncestor(IShellItem *psi, int ppsi, IUnknown **a3)
{
  int v4; // ebx
  int v5; // edi
  IShellItem *psiCurrent; // [rsp+50h] [rbp+8h] BYREF
  IShellItem *psiParent; // [rsp+60h] [rbp+18h] BYREF
  ILibraryDescription *pld; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  v4 = psi->QueryInterface(psi, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&psiCurrent);
  if ( v4 >= 0 )
  {
    v4 = -2147467259;
    v5 = 1;
    while ( psiCurrent->BindToHandler(
              psiCurrent,
              0LL,
              &BHID_SFObject,
              &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
              (void **)&pld) < 0 )
    {
      if ( psiCurrent->GetParent(psiCurrent, &psiParent) < 0 )
      {
        v5 = 0;
      }
      else
      {
        IUnknown_Set(&psiCurrent, psiParent);
        psiParent->Release(psiParent);
      }
      if ( !v5 )
        goto LABEL_10;
    }
    v4 = 0;
    IUnknown_Set(a3, psiCurrent);
    pld->Release(pld);
LABEL_10:
    psiCurrent->Release(psiCurrent);
  }
  return (unsigned int)v4;
}
