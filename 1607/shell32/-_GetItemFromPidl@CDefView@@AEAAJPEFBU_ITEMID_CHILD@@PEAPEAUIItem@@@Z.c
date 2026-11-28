/*
 * XREFs of ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x180159958
 * Callers:
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x1801598C4 (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?GetItemToTranslate@CDefView@@UEAAJPEAPEAUIItem@@@Z @ 0x180280AE0 (-GetItemToTranslate@CDefView@@UEAAJPEAPEAUIItem@@@Z.c)
 *     ?IsItemInDeferredQueue@CDefView@@UEAAJPEAUIItem@@@Z @ 0x180282A80 (-IsItemInDeferredQueue@CDefView@@UEAAJPEAUIItem@@@Z.c)
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x18028A888 (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemWithParent @ 0x1800FD700 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetItemFromPidl(IShellFolder **this, const ITEMIDLIST *a2, struct IItem **a3)
{
  IShellFolder *v5; // rcx
  HRESULT v6; // ebx
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 340) )
  {
    ppvItem = 0LL;
    v6 = SHCreateItemWithParent(0LL, this[67], a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, GUID *, struct IItem **))(*(_QWORD *)ppvItem + 24LL))(
             ppvItem,
             0LL,
             &BHID_Item,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             a3);
  }
  else
  {
    v5 = this[154];
    if ( !v5 )
      return (unsigned int)-2147467259;
    ppvItem = 0LL;
    v6 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))v5->lpVtbl->QueryInterface)(
           v5,
           &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &ppvItem);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, struct IItem **))(*(_QWORD *)ppvItem + 104LL))(
             ppvItem,
             a2,
             a3);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvItem);
  return (unsigned int)v6;
}
