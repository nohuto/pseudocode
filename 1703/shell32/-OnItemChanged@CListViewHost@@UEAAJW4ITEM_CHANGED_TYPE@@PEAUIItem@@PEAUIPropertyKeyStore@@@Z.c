/*
 * XREFs of ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800C6EF0
 * Callers:
 *     ?OnItemChanged@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800C6150 (-OnItemChanged@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x1800C708C (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800C7E08 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800C8B40 (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z @ 0x1803AE938 (-IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z.c)
 *     ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z @ 0x1803B2A38 (-_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z.c)
 *     SHIsSameObject @ 0x180492070 (SHIsSameObject.c)
 */

__int64 __fastcall CListViewHost::OnItemChanged(__int64 a1, char a2, struct IItem *a3)
{
  BOOL v6; // ebx
  __int64 v7; // rdx
  unsigned int v8; // eax
  struct IListControlHost *v10; // rbx
  __int64 v11; // rdi
  unsigned int IsSelected; // eax
  BOOL pfRet; // [rsp+30h] [rbp-30h] BYREF
  struct IListControlHost *v14; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-20h] BYREF

  if ( *(_DWORD *)(a1 + 784) )
  {
    memset(&propvarIn, 0, sizeof(propvarIn));
    (*(void (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, struct IListControlHost **))(*(_QWORD *)a3 + 24LL))(
      a3,
      1LL,
      &PKEY_IsGroup,
      &propvarIn,
      &v14);
    PropVariantToBoolean(&propvarIn, &pfRet);
    v6 = !pfRet;
    PropVariantClear(&propvarIn);
    if ( v6 )
    {
      v7 = *(_QWORD *)(a1 + 936);
      if ( v7
        && ((unsigned int)SHIsSameObject(a3, v7)
         || (*(int (__fastcall **)(struct IItem *, _QWORD, BOOL *))(*(_QWORD *)a3 + 48LL))(
              a3,
              *(_QWORD *)(a1 + 936),
              &pfRet) >= 0
         && !pfRet) )
      {
        CListViewHost::_OnInfoTipReady((CListViewHost *)(a1 - 96), a3, *(const unsigned __int16 **)(a1 + 944));
        SafeRelease<IShellFolder3>((__int64 *)(a1 + 936));
        CoTaskMemFree(*(LPVOID *)(a1 + 944));
        *(_QWORD *)(a1 + 944) = 0LL;
      }
      v8 = CListViewHost::ItemToListViewIndex((CListViewHost *)(a1 - 96), a3);
      if ( v8 != -1 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 776) + 408LL))(
          *(_QWORD *)(a1 + 776),
          v8,
          v8);
      if ( (a2 & 2) != 0 )
      {
        v14 = 0LL;
        if ( (int)CListViewHost::_GetHost((CListViewHost *)(a1 - 96), &v14) >= 0 )
        {
          v10 = v14;
          v11 = *(_QWORD *)v14;
          IsSelected = CSelectionManager::IsSelected(*(CSelectionManager **)(a1 + 760), a3);
          (*(void (__fastcall **)(struct IListControlHost *, _QWORD))(v11 + 168))(v10, IsSelected);
          (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v14 + 240LL))(v14);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
      }
    }
  }
  else
  {
    CListViewHost::_UpdateListViewItemCount(a1 - 96, *(unsigned int *)(a1 + 792), 2LL);
  }
  return 0LL;
}
