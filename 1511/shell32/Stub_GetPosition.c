/*
 * XREFs of Stub_GetPosition @ 0x1804F949C
 * Callers:
 *     Printers_RegisterWindowW @ 0x18023AF60 (Printers_RegisterWindowW.c)
 *     ?CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180250770 (-CallBack@CDefBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     SHOpenPropSheetW @ 0x1802CCB20 (SHOpenPropSheetW.c)
 *     _FormatThreadProc @ 0x1802CCE30 (_FormatThreadProc.c)
 *     ?_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802E8EE0 (-_BackgroundMenuCallBack@CBitBucket@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1802E9CCC (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?CallBack@CNetFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18032E850 (-CallBack@CNetFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     sub_1800B9458 @ 0x1800B9458 (sub_1800B9458.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     DataObj_GetBlob @ 0x1804F70B4 (DataObj_GetBlob.c)
 */

int __fastcall Stub_GetPosition(__int64 *a1, HWND a2, tagPOINT *a3)
{
  int result; // eax
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  a3->y = 0x80000000;
  a3->x = 0x80000000;
  if ( a1 )
  {
    sub_1800B9458();
    result = DataObj_GetBlob(a1, word_18070CBEC, a3, 8u);
    if ( result >= 0 )
      return result;
    a3->y = 0x80000000;
    a3->x = 0x80000000;
  }
  if ( !a2 )
    return GetCursorPos(a3);
  result = GetWindowRect(a2, &Rect);
  if ( result )
  {
    a3->x = Rect.left;
    result = Rect.top;
    a3->y = Rect.top;
  }
  return result;
}
