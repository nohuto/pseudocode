/*
 * XREFs of ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1805CE648
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1805CE18C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1805CF02C (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1805CE18C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@KI@Z @ 0x1805CE5E0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?_RetrieveParentArrayFromWindow@ImmersiveContextMenuHelper@@YAPEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUHWND__@@@Z @ 0x1805CEDB0 (-_RetrieveParentArrayFromWindow@ImmersiveContextMenuHelper@@YAPEAV-$CSimplePointerArrayNewMem@UC.c)
 */

void __fastcall ImmersiveContextMenuHelper::HandleMergedMenus(ImmersiveContextMenuHelper *this, HWND a2, HWND a3)
{
  char v3; // r14
  char v4; // si
  struct ContextMenuRenderingData *v5; // rdi
  UINT v6; // ebp
  signed int Error; // ebx
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  _QWORD *hData; // rbx
  char v12; // si
  LPARAM v13; // rbp
  unsigned int v14; // r9d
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
    if ( GetMenuItemInfoW((HMENU)this, v6, 1, &mii) )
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
      ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                 a2,
                                 (HWND)LODWORD(mii.dwItemData),
                                 mii.wID);
      if ( ContextMenuDataForItem )
      {
        v5 = ContextMenuDataForItem;
        goto LABEL_11;
      }
LABEL_9:
      v4 = 0;
      goto LABEL_11;
    }
    v3 = 0;
LABEL_11:
    ++v6;
  }
  while ( Error >= 0 );
  if ( Error == -2147023440 )
    Error = 0;
  if ( Error >= 0 && !v4 && v3 )
  {
    hData = v5 ? (_QWORD *)*((_QWORD *)v5 + 10) : 0LL;
    if ( hData || (hData = (_QWORD *)ImmersiveContextMenuHelper::_RetrieveParentArrayFromWindow(a2)) != 0LL )
    {
      v12 = 0;
      if ( hData[1] )
      {
        if ( (*(_BYTE *)(*(_QWORD *)*hData + 56LL) & 4) != 0 )
        {
          v12 = 1;
          v13 = SetMessageExtraInfo(4283520896LL);
          goto LABEL_27;
        }
        v12 = 0;
      }
      v13 = 0LL;
LABEL_27:
      v14 = 2;
      if ( v5 )
      {
        if ( *((_DWORD *)v5 + 15) == 1 )
          v14 = 3;
        if ( *((_BYTE *)v5 + 68) )
          v14 |= 8u;
      }
      ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu((HMENU)this, a2, 0LL, v14, hData);
      if ( v12 )
        SetMessageExtraInfo(v13);
    }
  }
}
