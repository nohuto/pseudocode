/*
 * XREFs of ?_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180085188
 * Callers:
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x180084F28 (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x1802A93C0 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E8E90 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 */

__int64 __fastcall CDefView::_GetItemArray(CDefView *this, int a2, const struct _GUID *a3, void **a4)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rsi
  BOOL v7; // ebx
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD, GUID *, void **); // rbp

  v4 = a2 & 0xF;
  if ( v4 == 1 )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    if ( v4 == 3 )
      v5 = 2;
  }
  v6 = *((_QWORD *)this + 152);
  v7 = a2 < 0;
  if ( !v6 )
    return 2147500037LL;
  v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, void **))(*(_QWORD *)v6 + 240LL);
  if ( (char *)v8 == (char *)CListViewHost::GetItems )
    return CListViewHost::GetItems(v6, v5, (unsigned int)(v7 + 1), &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, a4);
  else
    return v8(v6, v5, (unsigned int)(v7 + 1), &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, a4);
}
