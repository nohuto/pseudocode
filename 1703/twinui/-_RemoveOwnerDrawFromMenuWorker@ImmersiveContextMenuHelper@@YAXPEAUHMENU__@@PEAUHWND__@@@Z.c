/*
 * XREFs of ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1804B5454
 * Callers:
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1804B5118 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1804B5454 (-_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x1804B4DD0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?RemoveContextMenuDataForItem@ImmersiveContextMenuHelper@@YAXPEAUHWND__@@_KI@Z @ 0x1804B50C4 (-RemoveContextMenuDataForItem@ImmersiveContextMenuHelper@@YAXPEAUHWND__@@_KI@Z.c)
 *     ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1804B5454 (-_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

void __fastcall ImmersiveContextMenuHelper::_RemoveOwnerDrawFromMenuWorker(HMENU hmenu, HWND hwnd)
{
  HWND__ *v2; // rbx
  HMENU v3; // rdi
  UINT v4; // esi
  int Error; // edi
  wchar_t *ContextMenuDataForItem; // rax
  wchar_t *v7; // rbx
  bool v8; // sf
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-61h] BYREF
  tagMENUITEMINFOW miiToSet; // [rsp+70h] [rbp-11h] BYREF
  __int64 v11; // [rsp+C0h] [rbp+3Fh]

  v2 = hwnd;
  v3 = hmenu;
  v4 = 0;
  do
  {
    memset_0(&mii.fType, 0, sizeof(tagMENUITEMINFOW));
    mii.fType = 80;
    mii.fState = 422;
    if ( GetMenuItemInfoW(v3, v4, 1, (LPMENUITEMINFOW)&mii.fType) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_14;
    }
    memset_0(&miiToSet.fType, 0, sizeof(tagMENUITEMINFOW));
    miiToSet.fType = 80;
    miiToSet.fState = 384;
    miiToSet.wID = mii.wID & 0xFFFFFEFF;
    if ( mii.dwTypeData )
    {
      ContextMenuDataForItem = (wchar_t *)ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                            v2,
                                            (unsigned __int64)mii.dwTypeData,
                                            (unsigned int)mii.hSubMenu);
      v7 = ContextMenuDataForItem;
      if ( ContextMenuDataForItem )
      {
        if ( ContextMenuDataForItem == mii.dwTypeData )
        {
          miiToSet.dwTypeData = 0LL;
          miiToSet.fState |= 0x20u;
        }
        ImmersiveContextMenuHelper::RemoveContextMenuDataForItem(
          hwnd,
          (unsigned __int64)mii.dwTypeData,
          (unsigned int)mii.hSubMenu);
        if ( *((_QWORD *)v7 + 4) )
        {
          v11 = *((_QWORD *)v7 + 4);
          *((_QWORD *)v7 + 4) = 0LL;
        }
      }
      v2 = hwnd;
    }
    SetMenuItemInfoW(hmenu, v4, 1, (LPCMENUITEMINFOW)&miiToSet.fType);
    if ( mii.hbmpChecked )
      ImmersiveContextMenuHelper::_RemoveOwnerDrawFromMenuWorker((HMENU__ *)mii.hbmpChecked, v2);
LABEL_14:
    ++v4;
    v8 = Error < 0;
    v3 = hmenu;
  }
  while ( !v8 );
}
