/*
 * XREFs of ?SetParentAndItem@CInfoTip@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18020CC30
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     Pidl_Set @ 0x180081D88 (Pidl_Set.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CInfoTip::SetParentAndItem(
        CInfoTip *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IShellFolder *a3,
        const ITEMIDLIST *a4)
{
  unsigned int v4; // edi

  v4 = 0;
  if ( a3 )
  {
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
    ((void (__fastcall *)(struct IShellFolder *, GUID *, char *))a3->lpVtbl->QueryInterface)(
      a3,
      &GUID_000214e6_0000_0000_c000_000000000046,
      (char *)this + 16);
  }
  if ( a4 )
    Pidl_Set((volatile __int64 *)this + 3, a4);
  if ( !*((_QWORD *)this + 2) || !*((_QWORD *)this + 3) )
    return (unsigned int)-2147467259;
  return v4;
}
