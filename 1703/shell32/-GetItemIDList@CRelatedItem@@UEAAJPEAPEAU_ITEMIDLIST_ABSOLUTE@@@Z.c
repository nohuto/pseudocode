/*
 * XREFs of ?GetItemIDList@CRelatedItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18025C7C0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetItem@CRelatedItem@@UEAAJPEAPEAUIShellItem@@@Z @ 0x180182C10 (-GetItem@CRelatedItem@@UEAAJPEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CRelatedItem::GetItemIDList(CRelatedItem *this, LPITEMIDLIST *a2)
{
  HRESULT Item; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  Item = CRelatedItem::GetItem(this, (struct IShellItem **)&punk);
  if ( Item >= 0 )
  {
    Item = SHGetIDListFromObject(punk, a2);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)Item;
}
