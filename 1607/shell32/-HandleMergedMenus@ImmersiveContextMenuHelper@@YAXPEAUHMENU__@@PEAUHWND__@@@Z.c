/*
 * XREFs of ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18015DA1C
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18015CEC4 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18015DD24 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18015DD24 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x18015E178 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?_RetrieveParentArrayFromWindow@ImmersiveContextMenuHelper@@YAPEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUHWND__@@@Z @ 0x18015F544 (-_RetrieveParentArrayFromWindow@ImmersiveContextMenuHelper@@YAPEAV-$CSimplePointerArrayNewMem@UC.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

void __fastcall ImmersiveContextMenuHelper::HandleMergedMenus(HMENU hmenu, HWND hWnd, HWND a3)
{
  char v3; // r14
  char v4; // si
  struct ContextMenuRenderingData *v5; // rdi
  UINT v6; // ebp
  unsigned int v9; // r9d
  signed int Error; // ebx
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  _QWORD *hData; // rbx
  char v13; // si
  LPARAM v14; // rbp
  int v15; // r9d
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-78h] BYREF

  v3 = 1;
  v4 = 1;
  v5 = 0LL;
  v6 = 0;
  do
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 290;
    if ( GetMenuItemInfoW(hmenu, v6, 1, &mii) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_8;
    }
    if ( (mii.fType & 0x100) == 0 )
      goto LABEL_24;
    if ( mii.dwItemData )
    {
      ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                 hWnd,
                                 (HWND)mii.dwItemData,
                                 mii.wID,
                                 v9);
      if ( ContextMenuDataForItem )
      {
        v5 = ContextMenuDataForItem;
        goto LABEL_8;
      }
LABEL_24:
      v4 = 0;
      goto LABEL_8;
    }
    v3 = 0;
LABEL_8:
    ++v6;
  }
  while ( Error >= 0 );
  if ( Error == -2147023440 )
    Error = 0;
  if ( Error >= 0 && !v4 && v3 )
  {
    hData = v5 ? (_QWORD *)*((_QWORD *)v5 + 10) : 0LL;
    if ( hData || (hData = (_QWORD *)ImmersiveContextMenuHelper::_RetrieveParentArrayFromWindow(hWnd)) != 0LL )
    {
      v13 = 0;
      if ( hData[1] && (*(_BYTE *)(*(_QWORD *)*hData + 56LL) & 4) != 0 )
      {
        v13 = 1;
        v14 = SetMessageExtraInfo(4283520896LL);
      }
      else
      {
        v14 = 0LL;
      }
      v15 = 18;
      if ( v5 )
      {
        if ( *((_DWORD *)v5 + 15) == 1 )
          v15 = 19;
        if ( *((_BYTE *)v5 + 68) )
          v15 |= 8u;
      }
      ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu((int)hmenu, (int)hWnd, 0, v15, hData);
      if ( v13 )
        SetMessageExtraInfo(v14);
    }
  }
}
