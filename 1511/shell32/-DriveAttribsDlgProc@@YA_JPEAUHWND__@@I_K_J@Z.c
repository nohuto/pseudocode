/*
 * XREFs of ?DriveAttribsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802C6CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801661B8 (__report_rangecheckfailure.c)
 */

__int64 __fastcall DriveAttribsDlgProc(HWND hDlg, int a2, __int16 a3, _DWORD *a4)
{
  LONG_PTR WindowLongPtrW; // r13
  int v9; // ebx
  int v10; // ebx
  int v12; // eax
  UINT v13; // edx
  int v14; // eax
  UINT v15; // edx
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  char *v19; // r8
  WCHAR v20[264]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR String[264]; // [rsp+230h] [rbp+130h] BYREF
  WCHAR v22[264]; // [rsp+440h] [rbp+340h] BYREF
  WCHAR Buffer[264]; // [rsp+650h] [rbp+550h] BYREF
  WCHAR pszPath[264]; // [rsp+860h] [rbp+760h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hDlg, 16);
  v9 = a2 - 272;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      v10 = 0;
      if ( a3 == 1 )
      {
        *(_DWORD *)(WindowLongPtrW + 736) = IsDlgButtonChecked(hDlg, 13165) == 1;
      }
      else if ( a3 != 2 )
      {
        return 0LL;
      }
      LOBYTE(v10) = a3 != 2;
      EndDialog(hDlg, v10);
    }
    return 0LL;
  }
  SetWindowLongPtrW(hDlg, 16, (LONG_PTR)a4);
  CheckDlgButton(hDlg, 13165, 1u);
  v12 = a4[178];
  String[0] = 0;
  if ( a4[171] != v12 )
  {
    v13 = 28950;
    if ( !v12 )
      v13 = 28951;
    LoadStringW(g_hinst, v13, Buffer, 260);
    StringCchCatW(String, 260LL, (char *)Buffer);
  }
  v14 = a4[179];
  if ( a4[172] != v14 )
  {
    v15 = 28952;
    if ( !v14 )
      v15 = 28953;
    LoadStringW(g_hinst, v15, Buffer, 260);
    StringCchCatW(String, 260LL, (char *)Buffer);
  }
  v16 = -1LL;
  v17 = -1LL;
  do
    ++v17;
  while ( String[v17] );
  if ( v17 >= 2 )
  {
    v18 = 2 * v17 - 4;
    if ( v18 >= 0x208 )
      _report_rangecheckfailure();
    *(WCHAR *)((char *)String + v18) = 0;
  }
  SetDlgItemTextW(hDlg, 13162, String);
  v19 = (char *)(a4 + 35);
  do
    ++v16;
  while ( *(_WORD *)&v19[2 * v16] );
  if ( v16 <= 3 )
  {
    StringCchCopyW((char *)pszPath, 260LL, v19);
    PathAddBackslashW(pszPath);
    LoadStringW(g_hinst, 0x7132u, v22, 260);
    StringCchPrintfW(v20, 260LL, v22, pszPath);
    SetDlgItemTextW(hDlg, 13164, v20);
    LoadStringW(g_hinst, 0x7136u, v22, 260);
    StringCchPrintfW(v20, 260LL, v22, pszPath);
    SetDlgItemTextW(hDlg, 13163, v20);
    LoadStringW(g_hinst, 0x713Au, v22, 260);
    StringCchPrintfW(v20, 260LL, v22, pszPath);
  }
  else
  {
    LoadStringW(g_hinst, 0x7133u, v20, 260);
    SetDlgItemTextW(hDlg, 13164, v20);
    LoadStringW(g_hinst, 0x7137u, v20, 260);
    SetDlgItemTextW(hDlg, 13163, v20);
    LoadStringW(g_hinst, 0x713Bu, v20, 260);
  }
  SetDlgItemTextW(hDlg, 13165, v20);
  return 1LL;
}
