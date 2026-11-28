/*
 * XREFs of InitPickIconDlg @ 0x180260A20
 * Callers:
 *     PickIconDlgProc @ 0x180260C40 (PickIconDlgProc.c)
 * Callees:
 *     StringCchCopyW @ 0x18011B6EC (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     PutIconsInList @ 0x180260FEC (PutIconsInList.c)
 */

__int64 __fastcall InitPickIconDlg(HWND hDlg, __int64 a2)
{
  const wchar_t *v2; // r8
  const WCHAR *v5; // rdx
  int v6; // ebx
  HWND v7; // rcx
  HWND DlgItem; // rax
  int v9; // edx
  int SystemMetrics; // eax
  HWND v11; // rdi
  int v12; // ebx
  int v13; // eax
  int v14; // ebx
  int v15; // eax
  HWND v16; // rax
  tagRECT Rect; // [rsp+40h] [rbp-38h] BYREF

  v2 = *(const wchar_t **)(a2 + 16);
  *(_QWORD *)(a2 + 32) = hDlg;
  StringCchCopyW((STRSAFE_LPWSTR)(a2 + 44), 0x104uLL, v2);
  v5 = *(const WCHAR **)a2;
  v6 = 1;
  *(_DWORD *)(a2 + 40) = 1;
  if ( v5 && *v5 )
    SetWindowTextW(hDlg, v5);
  v7 = *(HWND *)(a2 + 32);
  if ( *(_DWORD *)(a2 + 8) )
  {
    DlgItem = GetDlgItem(v7, 12323);
    v9 = 5;
  }
  else
  {
    DlgItem = GetDlgItem(v7, 12323);
    v9 = 0;
  }
  ShowWindow(DlgItem, v9);
  SetDlgItemTextW(hDlg, 12290, *(LPCWSTR *)(a2 + 16));
  if ( *(_DWORD *)(a2 + 24) - 1 > 1 )
    v6 = *(_DWORD *)(a2 + 24) - 1;
  SendDlgItemMessageW(hDlg, 12290, 0xC5u, v6, 0LL);
  SystemMetrics = GetSystemMetrics(11);
  SendDlgItemMessageW(hDlg, 12297, 0x195u, SystemMetrics + 4, 0LL);
  v11 = GetDlgItem(hDlg, 12297);
  GetClientRect(v11, &Rect);
  v12 = 4 * GetSystemMetrics(12) + 48;
  v13 = GetSystemMetrics(46);
  v14 = v13 + v12 + 2 * v13;
  v15 = GetSystemMetrics(3);
  SetWindowPos(v11, 0LL, 0, 0, Rect.right, v14 + v15, 0x16u);
  v16 = GetDlgItem(hDlg, 12290);
  SHAutoComplete(v16, 0);
  return PutIconsInList(a2);
}
