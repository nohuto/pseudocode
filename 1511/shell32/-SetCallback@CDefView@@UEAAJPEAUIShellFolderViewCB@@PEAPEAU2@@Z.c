/*
 * XREFs of ?SetCallback@CDefView@@UEAAJPEAUIShellFolderViewCB@@PEAPEAU2@@Z @ 0x1802AF690
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::SetCallback(CDefView *this, struct IShellFolderViewCB *a2, struct IShellFolderViewCB **a3)
{
  char *v3; // rsi

  *a3 = 0LL;
  v3 = (char *)this + 824;
  *a3 = (struct IShellFolderViewCB *)*((_QWORD *)this + 102);
  SafeRelease<IShellItemArray>((__int64 *)this + 103);
  *((_QWORD *)this + 102) = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IShellFolderViewCB *))a2->lpVtbl[1].MessageSFVCB)(a2);
    ((void (__fastcall *)(struct IShellFolderViewCB *, GUID *, char *))a2->lpVtbl->MessageSFVCB)(
      a2,
      &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e,
      v3);
  }
  return 0LL;
}
