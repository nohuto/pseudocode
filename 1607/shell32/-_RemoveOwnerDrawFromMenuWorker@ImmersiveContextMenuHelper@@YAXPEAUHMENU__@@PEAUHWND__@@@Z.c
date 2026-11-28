/*
 * XREFs of ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18015DB90
 * Callers:
 *     ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18015DB90 (-_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18015F650 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18015DB90 (-_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?RemoveContextMenuDataForItem@ImmersiveContextMenuHelper@@YAXPEAUHWND__@@_KI@Z @ 0x18015DCCC (-RemoveContextMenuDataForItem@ImmersiveContextMenuHelper@@YAXPEAUHWND__@@_KI@Z.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x18015E178 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

void __fastcall ImmersiveContextMenuHelper::_RemoveOwnerDrawFromMenuWorker(
        ImmersiveContextMenuHelper *this,
        HWND a2,
        HWND a3)
{
  HMENU v3; // rbx
  HMENU v4; // rdi
  UINT v5; // esi
  signed int Error; // edi
  unsigned int v7; // r9d
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  unsigned int v9; // r9d
  struct ContextMenuRenderingData *v10; // rbx
  HWND v11; // r8
  bool v12; // sf
  tagMENUITEMINFOW mii; // [rsp+28h] [rbp-59h] BYREF
  MENUITEMINFOW v14; // [rsp+78h] [rbp-9h] BYREF

  v3 = (HMENU)a2;
  v4 = (HMENU)this;
  v5 = 0;
  do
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
        goto LABEL_13;
    }
    memset_0(&v14, 0, sizeof(v14));
    v14.cbSize = 80;
    v14.fMask = 384;
    v14.fType = mii.fType & 0xFFFFFEFF;
    if ( mii.dwItemData )
    {
      ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                 (HWND)v3,
                                 (HWND)mii.dwItemData,
                                 mii.wID,
                                 v7);
      v10 = ContextMenuDataForItem;
      if ( ContextMenuDataForItem )
      {
        if ( ContextMenuDataForItem == (struct ContextMenuRenderingData *)mii.dwItemData )
        {
          v14.dwItemData = 0LL;
          v14.fMask |= 0x20u;
        }
        ImmersiveContextMenuHelper::RemoveContextMenuDataForItem(a2, (HWND)mii.dwItemData, mii.wID, v9);
        if ( *((_QWORD *)v10 + 4) )
        {
          v14.hbmpItem = (HBITMAP)*((_QWORD *)v10 + 4);
          *((_QWORD *)v10 + 4) = 0LL;
        }
      }
      v3 = (HMENU)a2;
    }
    SetMenuItemInfoW((HMENU)this, v5, 1, &v14);
    if ( mii.hSubMenu )
      ImmersiveContextMenuHelper::_RemoveOwnerDrawFromMenuWorker((ImmersiveContextMenuHelper *)mii.hSubMenu, v3, v11);
LABEL_13:
    ++v5;
    v12 = Error < 0;
    v4 = (HMENU)this;
  }
  while ( !v12 );
}
