/*
 * XREFs of ?CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YA_NPEAUHMENU__@@PEAUHWND__@@@Z @ 0x18047E520
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18047E150 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x18047E5D0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 */

char __fastcall ImmersiveContextMenuHelper::CanApplyOwnerDrawToMenu(HMENU hmenu, HWND__ *hwnd)
{
  UINT i; // edi
  int Error; // ebx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-58h] BYREF

  for ( i = 0; ; ++i )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 290;
    if ( GetMenuItemInfoW(hmenu, i, 1, &mii) )
      break;
    Error = ResultFromKnownLastError();
    if ( Error >= 0 )
      goto LABEL_5;
LABEL_8:
    if ( Error < 0 )
      return 1;
  }
  Error = 0;
LABEL_5:
  if ( (mii.fType & 0x100) == 0
    || mii.dwItemData && ImmersiveContextMenuHelper::GetContextMenuDataForItem(hwnd, mii.dwItemData, mii.wID) )
  {
    goto LABEL_8;
  }
  return 0;
}
