/*
 * XREFs of ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1801BA0A4
 * Callers:
 *     Printers_RegisterWindowW @ 0x1801BA850 (Printers_RegisterWindowW.c)
 *     ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1801FC0F0 (-CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     SHOpenPropSheetW @ 0x18026C280 (SHOpenPropSheetW.c)
 *     _FormatThreadProc @ 0x18026C7B0 (_FormatThreadProc.c)
 *     ?_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802BCF40 (-_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1802BDB68 (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?CallBack@CNetFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180342510 (-CallBack@CNetFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ?_InitClipboardFormats@@YAXXZ @ 0x1800906A0 (-_InitClipboardFormats@@YAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z @ 0x1801B9858 (-DataObj_GetBlob@@YAJPEAUIDataObject@@IPEAXI@Z.c)
 */

void __fastcall Stub_GetPosition(struct IDataObject *a1, HWND hWnd, struct tagPOINT *a3)
{
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  a3->y = 0x80000000;
  a3->x = 0x80000000;
  if ( a1 )
  {
    _InitClipboardFormats();
    if ( (int)DataObj_GetBlob(a1, g_cfOFFSETS_Storage, a3, 8u) >= 0 )
      return;
    a3->y = 0x80000000;
    a3->x = 0x80000000;
  }
  if ( hWnd )
  {
    if ( GetWindowRect(hWnd, &Rect) )
    {
      a3->x = Rect.left;
      a3->y = Rect.top;
    }
  }
  else
  {
    GetCursorPos(a3);
  }
}
