/*
 * XREFs of ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z @ 0x1801CFA1C
 * Callers:
 *     ?HandleRename@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1801C2FE0 (-HandleRename@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?Item@CDefView@@UEAAJHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801C4BE0 (-Item@CDefView@@UEAAJHPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z @ 0x1801D08CC (-_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CDefView::_GetChildId(CDefView *this, int a2, struct IChildId **a3)
{
  int Item; // ebx
  struct IItem *v6; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  Item = CDefView::_GetItem(this, a2, &v6);
  if ( Item >= 0 )
    Item = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, struct IChildId **))(*(_QWORD *)v6 + 72LL))(
             v6,
             &IHID_RealizeAndGetChildID,
             &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
             a3);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v6);
  return (unsigned int)Item;
}
