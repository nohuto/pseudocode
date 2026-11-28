/*
 * XREFs of ?IncludeItem@CSubQueryRootFilter@@UEAAJPEAUIShellItem@@@Z @ 0x1803A93C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILIsEqual @ 0x1800FC0A0 (ILIsEqual.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CSubQueryRootFilter::IncludeItem(LPCITEMIDLIST *this, struct IShellItem *a2)
{
  BOOL v3; // esi
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, IUnknown **))a2->lpVtbl->GetParent)(a2, &punk) >= 0 )
  {
    if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
    {
      v3 = !ILIsEqual(this[2], ppidl);
      CoTaskMemFree(ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return v3;
}
