/*
 * XREFs of ?_DiskToolsPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802C869C
 * Callers:
 *     ?_DiskToolsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802C85E0 (-_DiskToolsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall _DiskToolsPrshtInit(HWND *a1)
{
  HWND DlgItem; // rax
  HWND v3; // rax
  HWND v4; // rax
  HWND v5; // rax
  HWND v6; // rax
  HWND v7; // rax
  _DWORD v8[4]; // [rsp+30h] [rbp-2C8h] BYREF
  WCHAR Buffer[56]; // [rsp+40h] [rbp-2B8h] BYREF
  _WORD v10[280]; // [rsp+B0h] [rbp-248h] BYREF

  v8[0] = 560;
  if ( (int)((__int64 (__fastcall *)(__int64, const wchar_t *, _QWORD, _QWORD, _WORD *, _DWORD *))SKGetValueW)(
              2LL,
              L"MyComputer\\backuppath",
              0LL,
              0LL,
              v10,
              v8) < 0 )
  {
    DlgItem = GetDlgItem(a1[16], 14418);
    DestroyWindow(DlgItem);
    v3 = GetDlgItem(a1[16], 14424);
    DestroyWindow(v3);
    v4 = GetDlgItem(a1[16], 14421);
    DestroyWindow(v4);
    v5 = GetDlgItem(a1[16], 14423);
    DestroyWindow(v5);
  }
  v8[0] = 560;
  if ( (int)((__int64 (__fastcall *)(__int64, const wchar_t *, _QWORD, _QWORD, _WORD *, _DWORD *))SKGetValueW)(
              2LL,
              L"MyComputer\\defragpath",
              0LL,
              0LL,
              v10,
              v8) < 0
    || !v10[0] )
  {
    LoadStringW(g_hinst, 0x246Au, Buffer, 50);
    SetDlgItemTextW(a1[16], 14422, Buffer);
    v6 = GetDlgItem(a1[16], 14420);
    EnableWindow(v6, 0);
  }
  v7 = GetDlgItem(a1[16], 14416);
  SendMessageW(v7, 0x160Cu, 0LL, 1LL);
}
