/*
 * XREFs of ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x180479208
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004AB90 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x18017B050 (-_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTA.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801CE528 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18033CAF0 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z @ 0x1804783B0 (-AddShieldToMenuItem@@YAJPEAUHMENU__@@IPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x180016B58 (CreateBitmapFromIcon.c)
 *     LoadIconWithScaleDown @ 0x180064314 (LoadIconWithScaleDown.c)
 */

__int64 __fastcall LoadShield(HBITMAP *a1)
{
  LONG cx; // ebx
  int v3; // ebx
  __int64 v4; // r8
  struct tagSIZE v6; // [rsp+40h] [rbp+8h] BYREF
  HICON hIcon; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  v6.cx = GetSystemMetrics(49);
  cx = v6.cx;
  v6.cy = GetSystemMetrics(50);
  v3 = LoadIconWithScaleDown(0LL, (PCWSTR)0x4E, cx, v6.cy, &hIcon);
  if ( v3 >= 0 )
  {
    v3 = CreateBitmapFromIcon(hIcon, 0, v4, &v6, a1);
    DestroyIcon(hIcon);
  }
  return (unsigned int)v3;
}
