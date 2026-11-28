/*
 * XREFs of ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1805CE950
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180162270 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1805CE18C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1805CE950 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002FC80 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@KI@Z @ 0x1805CE5E0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?RemoveContextMenuDataForItem@ImmersiveContextMenuHelper@@YAXPEAUHWND__@@KI@Z @ 0x1805CE8F8 (-RemoveContextMenuDataForItem@ImmersiveContextMenuHelper@@YAXPEAUHWND__@@KI@Z.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1805CE950 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

void __fastcall ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(ImmersiveContextMenuHelper *this, HWND a2, HWND a3)
{
  HMENU v3; // rbx
  HMENU v4; // rdi
  UINT v5; // esi
  signed int Error; // edi
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  struct ContextMenuRenderingData *v8; // rbx
  HWND v9; // r8
  BOOL MenuInfo; // eax
  bool v11; // sf
  LPCWSTR lpString[3]; // [rsp+28h] [rbp-99h] BYREF
  tagMENUINFO v13; // [rsp+40h] [rbp-81h] BYREF
  tagMENUITEMINFOW mii; // [rsp+68h] [rbp-59h] BYREF
  MENUITEMINFOW v15; // [rsp+B8h] [rbp-9h] BYREF

  v3 = (HMENU)a2;
  v4 = (HMENU)this;
  v5 = 0;
  while ( 1 )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 422;
    if ( GetMenuItemInfoW(v4, v5, 1, &mii) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_15;
    }
    memset_0(&v15, 0, sizeof(v15));
    v15.cbSize = 80;
    v15.fMask = 384;
    v15.fType = mii.fType & 0xFFFFFEFF;
    if ( mii.dwItemData )
    {
      ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                 (HWND)v3,
                                 (HWND)LODWORD(mii.dwItemData),
                                 mii.wID);
      v8 = ContextMenuDataForItem;
      if ( ContextMenuDataForItem )
      {
        if ( ContextMenuDataForItem == (struct ContextMenuRenderingData *)mii.dwItemData )
        {
          v15.dwItemData = 0LL;
          v15.fMask |= 0x20u;
        }
        ImmersiveContextMenuHelper::RemoveContextMenuDataForItem(a2, (HWND)LODWORD(mii.dwItemData), mii.wID);
        if ( *((_QWORD *)v8 + 4) )
        {
          v15.hbmpItem = (HBITMAP)*((_QWORD *)v8 + 4);
          *((_QWORD *)v8 + 4) = 0LL;
        }
      }
      v3 = (HMENU)a2;
    }
    SetMenuItemInfoW((HMENU)this, v5, 1, &v15);
    if ( mii.hSubMenu )
      ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu((ImmersiveContextMenuHelper *)mii.hSubMenu, v3, v9);
LABEL_15:
    ++v5;
    if ( Error < 0 )
      break;
    v4 = (HMENU)this;
  }
  memset_0(&v13, 0, sizeof(v13));
  v13.cbSize = 40;
  v13.fMask = 2;
  MenuInfo = GetMenuInfo((HMENU)this, &v13);
  v11 = MenuInfo < 0;
  if ( MenuInfo > 0 )
    v11 = 1;
  if ( !v11 && v13.hbrBack )
  {
    DeleteObject(v13.hbrBack);
    v13.hbrBack = 0LL;
    SetMenuInfo((HMENU)this, &v13);
  }
  memset(lpString, 0, sizeof(lpString));
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)lpString,
              (__int64)L"ImmersiveContextMenuArray_%lu",
              0xFFFFFFFFLL) >= 0 )
    RemovePropW((HWND)v3, lpString[0]);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpString);
}
