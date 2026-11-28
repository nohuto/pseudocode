/*
 * XREFs of ?_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B4FF8
 * Callers:
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B4EB8 (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x18027F100 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BAA30 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetItemArray(CDefView *this, int a2, const struct _GUID *a3, void **a4)
{
  int v5; // r8d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 (__fastcall *v9)(__int64, __int64, __int64, GUID *, void **); // rax

  v5 = a2 & 0xF;
  if ( v5 == 1 )
  {
    v6 = 1LL;
  }
  else
  {
    v6 = 0LL;
    if ( v5 == 3 )
      v6 = 2LL;
  }
  v7 = *((_QWORD *)this + 152);
  v8 = (unsigned int)(a2 < 0) + 1;
  if ( !v7 )
    return 2147500037LL;
  v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, void **))(*(_QWORD *)v7 + 240LL);
  if ( (char *)v9 == (char *)CListViewHost::GetItems )
    return CListViewHost::GetItems(v7, v6, v8, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, a4);
  else
    return v9(v7, v6, v8, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, a4);
}
