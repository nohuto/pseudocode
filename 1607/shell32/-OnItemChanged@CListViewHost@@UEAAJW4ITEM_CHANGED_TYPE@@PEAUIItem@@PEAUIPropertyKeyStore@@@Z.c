/*
 * XREFs of ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800BAB40
 * Callers:
 *     ?OnItemChanged@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800BA830 (-OnItemChanged@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x1800BAC4C (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800BC11C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800BCB6C (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject @ 0x18029CEB8 (SHIsSameObject.c)
 *     ?IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z @ 0x18044515C (-IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z.c)
 *     ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z @ 0x1804489C8 (-_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z.c)
 */

__int64 __fastcall CListViewHost::OnItemChanged(__int64 a1, char a2, struct IItem *a3)
{
  BOOL v6; // ebx
  unsigned int v7; // eax
  struct IListControlHost *v9; // rbx
  __int64 v10; // rdi
  unsigned int IsSelected; // eax
  BOOL pfRet; // [rsp+30h] [rbp-30h] BYREF
  struct IListControlHost *v13; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-20h] BYREF

  if ( *(_DWORD *)(a1 + 216) )
  {
    memset(&propvarIn, 0, sizeof(propvarIn));
    (*(void (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, struct IListControlHost **))(*(_QWORD *)a3 + 24LL))(
      a3,
      1LL,
      &PKEY_IsGroup,
      &propvarIn,
      &v13);
    PropVariantToBoolean(&propvarIn, &pfRet);
    v6 = !pfRet;
    PropVariantClear(&propvarIn);
    if ( v6 )
    {
      if ( *(_QWORD *)(a1 + 296)
        && ((unsigned int)SHIsSameObject(a3)
         || (*(int (__fastcall **)(struct IItem *, _QWORD, BOOL *))(*(_QWORD *)a3 + 48LL))(
              a3,
              *(_QWORD *)(a1 + 296),
              &pfRet) >= 0
         && !pfRet) )
      {
        CListViewHost::_OnInfoTipReady((CListViewHost *)(a1 - 96), a3, *(const unsigned __int16 **)(a1 + 304));
        SafeRelease<IShellItemArray>((__int64 *)(a1 + 296));
        CoTaskMemFree(*(LPVOID *)(a1 + 304));
        *(_QWORD *)(a1 + 304) = 0LL;
      }
      v7 = CListViewHost::ItemToListViewIndex((CListViewHost *)(a1 - 96), a3);
      if ( v7 != -1 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 208) + 408LL))(
          *(_QWORD *)(a1 + 208),
          v7,
          v7);
      if ( (a2 & 2) != 0 )
      {
        v13 = 0LL;
        if ( (int)CListViewHost::_GetHost((CListViewHost *)(a1 - 96), &v13) >= 0 )
        {
          v9 = v13;
          v10 = *(_QWORD *)v13;
          IsSelected = CSelectionManager::IsSelected(*(CSelectionManager **)(a1 + 192), a3);
          (*(void (__fastcall **)(struct IListControlHost *, _QWORD))(v10 + 168))(v9, IsSelected);
          (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v13 + 240LL))(v13);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v13);
      }
    }
  }
  else
  {
    CListViewHost::_UpdateListViewItemCount(a1 - 96, *(unsigned int *)(a1 + 224), 2LL);
  }
  return 0LL;
}
