/*
 * XREFs of ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x180159778
 * Callers:
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x1800B5330 (-_PersistSingleSelection@CDefView@@AEAAXXZ.c)
 *     ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x18014B3C0 (-SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x18014B400 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x180158E20 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x18015C3D0 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x180159360 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x180159890 (-_CanPositionByAnchor@CDefView@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CDefView::_DelaySelectAndPositionItem(
        CDefView *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        int a4,
        struct tagPOINT *a5)
{
  unsigned int v9; // ebx
  HDSA v10; // rax
  __int64 v12; // rax
  struct _ITEMID_CHILD *pitem; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-60h]
  int v15; // [rsp+2Ch] [rbp-5Ch]
  __int64 v16; // [rsp+30h] [rbp-58h]
  int v17; // [rsp+38h] [rbp-50h]

  v9 = -2147467259;
  if ( (*((_DWORD *)this + 200) & 0x8000000) != 0 )
    return v9;
  v9 = -2147024882;
  if ( !*((_QWORD *)this + 107) )
  {
    v10 = g_pfn_DSA_Create(32, 4);
    *((_QWORD *)this + 107) = v10;
    if ( !v10 )
      return v9;
  }
  memset_0(&pitem, 0, 0x20uLL);
  v9 = SHILCloneFirst(a2, &pitem);
  if ( (v9 & 0x80000000) != 0 )
    return v9;
  v17 = a4;
  v14 = a3 & 0xDFFFFFFF;
  if ( a5 )
  {
    v12 = (__int64)*a5;
  }
  else
  {
    if ( (a3 & 0x80u) == 0 || !(unsigned int)CDefView::_CanPositionByAnchor(this) )
      goto LABEL_8;
    v12 = *((_QWORD *)this + 86);
  }
  v16 = v12;
  v15 = 1;
LABEL_8:
  if ( (a3 & 3) == 3 )
    CDefView::_ClearDelaySelectedItems(this);
  if ( DSA_InsertItem(*((HDSA *)this + 107), 0x7FFFFFFF, &pitem) == -1 )
  {
    v9 = -2147024882;
    CoTaskMemFree(pitem);
  }
  else
  {
    return 0;
  }
  return v9;
}
