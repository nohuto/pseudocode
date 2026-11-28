/*
 * XREFs of ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1804B4E30
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1804B4950 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1804B56DC (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1804B4950 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x1804B4DD0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?_RetrieveParentArrayFromWindow@ImmersiveContextMenuHelper@@YAPEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUHWND__@@@Z @ 0x1804B5584 (-_RetrieveParentArrayFromWindow@ImmersiveContextMenuHelper@@YAPEAV-$CSimplePointerArrayNewMem@UC.c)
 */

void __fastcall ImmersiveContextMenuHelper::HandleMergedMenus(HMENU hmenu, HWND hwnd)
{
  char v2; // r14
  ContextMenuRenderingData *v3; // rdi
  char v4; // si
  UINT v5; // ebp
  int Error; // ebx
  ContextMenuRenderingData *ContextMenuDataForItem; // rax
  int v10; // eax
  CSimplePointerArrayNewMem<ContextMenuRenderingData,CSimpleArrayStandardCompareHelper<ContextMenuRenderingData *> > *srgRenderingData; // rbx
  char v12; // si
  LPARAM v13; // rbp
  ImmersiveContextMenuOptions v14; // r9d
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-68h] BYREF

  v2 = 1;
  v3 = 0LL;
  v4 = 1;
  v5 = 0;
  do
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 290;
    if ( GetMenuItemInfoW(hmenu, v5, 1, &mii) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_11;
    }
    if ( (mii.fType & 0x100) == 0 )
      goto LABEL_9;
    if ( mii.dwItemData )
    {
      ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(hwnd, mii.dwItemData, mii.wID);
      if ( ContextMenuDataForItem )
      {
        v3 = ContextMenuDataForItem;
        goto LABEL_11;
      }
LABEL_9:
      v4 = 0;
      goto LABEL_11;
    }
    v2 = 0;
LABEL_11:
    ++v5;
  }
  while ( Error >= 0 );
  v10 = 0;
  if ( Error != -2147023440 )
    v10 = Error;
  if ( v10 < 0 || v4 || !v2 )
    return;
  srgRenderingData = v3 ? v3->prgParentArray : 0LL;
  if ( !srgRenderingData )
  {
    srgRenderingData = ImmersiveContextMenuHelper::_RetrieveParentArrayFromWindow(hwnd);
    if ( !srgRenderingData )
      return;
  }
  v12 = 0;
  if ( !srgRenderingData->_celem )
  {
LABEL_26:
    v13 = 0LL;
    goto LABEL_27;
  }
  if ( ((*srgRenderingData->_parray)->cmpt & 4) == 0 )
  {
    v12 = 0;
    goto LABEL_26;
  }
  v12 = 1;
  v13 = SetMessageExtraInfo(4283520896LL);
LABEL_27:
  v14 = ICMO_ICMBRUSHAPPLIED|ICMO_OVERRIDECOMPATCHECK;
  if ( v3 )
  {
    v14 = 19 - (v3->scaletype != PPI);
    if ( v3->fUseDarkTheme )
      v14 |= 8u;
  }
  ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(hmenu, hwnd, 0LL, v14, srgRenderingData);
  if ( v12 )
    SetMessageExtraInfo(v13);
}
