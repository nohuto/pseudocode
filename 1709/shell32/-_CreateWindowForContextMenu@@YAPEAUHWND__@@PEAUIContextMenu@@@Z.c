/*
 * XREFs of ?_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z @ 0x18034FF80
 * Callers:
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z @ 0x18034F688 (-SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z.c)
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z @ 0x18034F8C8 (-ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x180063034 (SHFusionCreateWindowEx.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x180084534 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

HWND __fastcall _CreateWindowForContextMenu(struct IContextMenu *a1)
{
  unsigned __int16 *v2; // rcx
  int v3; // eax
  WNDCLASSW WndClass; // [rsp+60h] [rbp-68h] BYREF

  WndClass.style = 0;
  memset_0(&WndClass.lpfnWndProc, 0, 0x40uLL);
  WndClass.cbWndExtra = 8;
  WndClass.lpfnWndProc = (WNDPROC)_TrackContextMenuWndProc;
  WndClass.hInstance = g_hinst;
  WndClass.lpszClassName = L"TrackContextMenuClass";
  RegisterClassW(&WndClass);
  v3 = IsBiDiLocalizedSystemEx(v2);
  return SHFusionCreateWindowEx(
           v3 != 0 ? 0x400000 : 0,
           L"TrackContextMenuClass",
           &pszStart,
           0x80000000,
           0,
           0,
           0,
           0,
           0LL,
           0LL,
           0LL,
           a1);
}
