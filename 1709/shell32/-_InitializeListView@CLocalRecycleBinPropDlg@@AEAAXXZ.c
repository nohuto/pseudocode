/*
 * XREFs of ?_InitializeListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x1803F3064
 * Callers:
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x1803F2C80 (-OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 * Callees:
 *     Shell_GetImageLists @ 0x18008C080 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

void __fastcall CLocalRecycleBinPropDlg::_InitializeListView(HWND *this)
{
  HWND DlgItem; // rdi
  __int16 v2; // ax
  __int16 v3; // bx
  __int16 v4; // bx
  __int16 SystemMetrics; // ax
  HIMAGELIST phimlSmall; // [rsp+28h] [rbp-E0h] BYREF
  HIMAGELIST phiml; // [rsp+30h] [rbp-D8h] BYREF
  int lParam; // [rsp+38h] [rbp-D0h] BYREF
  LPARAM lParam_4; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v10; // [rsp+40h] [rbp-C8h]
  WCHAR *v11; // [rsp+48h] [rbp-C0h]
  int v12; // [rsp+54h] [rbp-B4h]
  tagRECT Rect; // [rsp+70h] [rbp-98h] BYREF
  WCHAR Buffer[256]; // [rsp+88h] [rbp-80h] BYREF

  DlgItem = GetDlgItem(this[1], 1006);
  Shell_GetImageLists(&phiml, &phimlSmall);
  SendMessageW(DlgItem, 0x1003u, 1uLL, (LPARAM)phimlSmall);
  SendMessageW(DlgItem, 0x1003u, 0LL, (LPARAM)phiml);
  SendMessageW(DlgItem, 0x108Eu, 1uLL, 0LL);
  SendMessageW(DlgItem, 0x1036u, 0x20uLL, 32LL);
  memset_0(&lParam_4, 0, 0x34uLL);
  lParam = 14;
  memset_0(Buffer, 0, sizeof(Buffer));
  LoadStringW(g_hinst, 0x42FAu, Buffer, 256);
  LODWORD(v10) = 175;
  v11 = Buffer;
  v12 = 0;
  SendMessageW(DlgItem, 0x1061u, 0LL, (LPARAM)&lParam);
  Buffer[0] = 0;
  LoadStringW(g_hinst, 0x42FBu, Buffer, 256);
  v12 = 1;
  v11 = Buffer;
  LODWORD(v10) = 116;
  SendMessageW(DlgItem, 0x1061u, 1uLL, (LPARAM)&lParam);
  SendMessageW(DlgItem, 0x101Eu, 0LL, 65534LL);
  *(_QWORD *)&Rect.left = 0LL;
  *(_QWORD *)&Rect.right = 0LL;
  GetClientRect(DlgItem, &Rect);
  v2 = SendMessageW(DlgItem, 0x101Du, 0LL, 0LL);
  v3 = LOWORD(Rect.right) - v2;
  v4 = v3 - GetSystemMetrics(5);
  SystemMetrics = GetSystemMetrics(2);
  SendMessageW(DlgItem, 0x101Eu, 1uLL, (unsigned __int16)(v4 - SystemMetrics));
}
