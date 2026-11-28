/*
 * XREFs of ?_PopulateSortedDpa@CHomeGroupUserGroupedAutoList@@AEAAJPEAUIShellFolder@@PEAV?$CDPA@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@@Z @ 0x180401A2C
 * Callers:
 *     ?GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FF760 (-GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DPA_Sort @ 0x1800BC0B0 (DPA_Sort.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x180400808 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderList_Reorder@@YAXPEAU_DPA@@@Z @ 0x180400868 (-OrderList_Reorder@@YAXPEAU_DPA@@@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedAutoList::_PopulateSortedDpa(__int64 a1, LPARAM a2, HDPA *a3)
{
  unsigned int v5; // ebx
  LPVOID pv; // [rsp+30h] [rbp-68h] BYREF
  __int64 v8; // [rsp+38h] [rbp-60h] BYREF
  LPARAM lParam[7]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v10[8]; // [rsp+78h] [rbp-20h] BYREF

  v5 = 0;
  if ( !(*(unsigned int (__fastcall **)(LPARAM, _QWORD, __int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, 0LL, 32LL, &v8) )
  {
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v8 + 24LL))(
               v8,
               1LL,
               &pv,
               v10) )
    {
      if ( !(unsigned int)OrderList_Append(*a3, (struct _ITEMID_CHILD *)pv, 0) )
      {
        v5 = -2147024882;
        CoTaskMemFree(pv);
        goto LABEL_8;
      }
    }
    memset_0(lParam, 0, sizeof(lParam));
    lParam[1] = a2;
    LODWORD(lParam[0]) = 0;
    if ( *a3 )
      g_pfn_DPA_Sort(*a3, (PFNDACOMPARE)DPA_OrderItemCompare, (LPARAM)lParam);
    OrderList_Reorder(*a3);
LABEL_8:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v5;
}
