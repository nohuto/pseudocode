/*
 * XREFs of ?_SaveDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ @ 0x1804CD904
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x1804CBD70 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CBackPropSheetPage::_SaveDesktopOptionsState(CBackPropSheetPage *this)
{
  wchar_t **v1; // r15
  __int64 v2; // r12
  _DWORD *v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rsi
  int v7; // r15d
  _DWORD *v8; // r13
  __int64 v9; // rax
  __int64 v10; // rbp
  int v11; // ecx
  HWND ShellWindow; // rax
  int v14; // [rsp+30h] [rbp-488h]
  __int64 v15; // [rsp+38h] [rbp-480h]
  __int64 v16; // [rsp+40h] [rbp-478h]
  wchar_t **v17; // [rsp+48h] [rbp-470h]
  const WCHAR *v18; // [rsp+50h] [rbp-468h]
  WCHAR pszSubKey[264]; // [rsp+60h] [rbp-458h] BYREF
  WCHAR v20[264]; // [rsp+270h] [rbp-248h] BYREF

  v14 = 0;
  v1 = off_1806A0F30;
  v2 = 0LL;
  v17 = off_1806A0F30;
  v16 = 2LL;
  v4 = (_DWORD *)((char *)this + 5396);
  v5 = 662LL;
  v6 = 0x3FFFFFFFFFFFFFE8LL;
  do
  {
    StringCchPrintfW(
      pszSubKey,
      260LL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideDesktopIcons\\%s",
      *v1);
    v7 = 0;
    v8 = &unk_1806A0E88;
    v15 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    do
    {
      if ( !v4[v6] )
        goto LABEL_8;
      v18 = (const WCHAR *)*((_QWORD *)v8 - 2);
      SHSetValueW(HKEY_CURRENT_USER, pszSubKey, v18, 4u, (char *)this + 8 * v2 + 8 * v10 + 5296, 4u);
      v4[v6] = 0;
      v11 = 1;
      v9 = v15;
      v14 = 1;
      if ( *v8 && (*v4 & 0x100000) != 0 )
      {
        if ( !*((_DWORD *)this + 2 * v5 + 2 * v15) )
        {
          StringCchPrintfW(
            v20,
            260LL,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CLSID\\%s\\ShellFolder",
            v18);
          *v4 &= ~0x100000u;
          SHSetValueW(HKEY_CURRENT_USER, v20, L"Attributes", 4u, (char *)this + 8 * v10 + 5396, 4u);
          v9 = v15;
LABEL_8:
          v11 = v14;
          goto LABEL_9;
        }
        v9 = v15;
      }
LABEL_9:
      ++v7;
      ++v9;
      v10 = v7;
      v8 += 8;
      v4 += 2;
      v15 = v9;
    }
    while ( (unsigned __int64)v7 < 6 );
    v4 = (_DWORD *)((char *)this + 5396);
    v1 = v17 + 1;
    v2 += 6LL;
    v6 += 12LL;
    ++v17;
    v5 += 6LL;
    --v16;
  }
  while ( v16 );
  if ( v11 )
  {
    ShellWindow = GetShellWindow();
    PostMessageW(ShellWindow, 0x111u, 0xA220uLL, 0LL);
  }
  *((_DWORD *)this + 1348) = 0;
  return 0LL;
}
