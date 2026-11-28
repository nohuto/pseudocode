/*
 * XREFs of ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x1801CF4AC
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800538B0 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x1800FA2D0 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?GetItemPosition@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUtagPOINT@@@Z @ 0x1801C1C70 (-GetItemPosition@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUtagPOINT@@@Z.c)
 *     ?GetSelectionState@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1801C29F0 (-GetSelectionState@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?SetItemPos@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUtagPOINT@@@Z @ 0x1801C8BD0 (-SetItemPos@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x1801D098C (-_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CDefView::_FindItem(CDefView *this, const struct _ITEMID_CHILD *a2, struct tagLCITEM *a3)
{
  int ItemFromPidl; // ebx
  struct IItem *v7; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = -1;
  ItemFromPidl = -2147467259;
  if ( *((_QWORD *)this + 152) )
  {
    v7 = 0LL;
    ItemFromPidl = CDefView::_GetItemFromPidl(this, a2, &v7);
    if ( ItemFromPidl >= 0 )
      ItemFromPidl = (*(__int64 (__fastcall **)(_QWORD, struct IItem *, struct tagLCITEM *))(**((_QWORD **)this + 152)
                                                                                           + 272LL))(
                       *((_QWORD *)this + 152),
                       v7,
                       a3);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v7);
  }
  return (unsigned int)ItemFromPidl;
}
