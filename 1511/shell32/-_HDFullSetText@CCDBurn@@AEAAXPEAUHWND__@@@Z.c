/*
 * XREFs of ?_HDFullSetText@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1802345A8
 * Callers:
 *     ?_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180234460 (-_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18003D5A4 (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetCurrentStashDrive@CCDBurn@@CAJPEAGIH@Z @ 0x180232A94 (-_GetCurrentStashDrive@CCDBurn@@CAJPEAGIH@Z.c)
 */

void __fastcall CCDBurn::_HDFullSetText(CCDBurn *this, HWND a2)
{
  const WCHAR *v4; // rax
  WCHAR *v5; // rbx
  ULARGE_INTEGER v6; // rbx
  const WCHAR *v7; // rax
  WCHAR *v8; // rbx
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+20h] [rbp-88h] BYREF
  WCHAR DirectoryName; // [rsp+28h] [rbp-80h] BYREF
  int v11; // [rsp+2Ah] [rbp-7Eh]
  __int16 v12; // [rsp+2Eh] [rbp-7Ah]
  WCHAR pszBuf[40]; // [rsp+30h] [rbp-78h] BYREF

  DirectoryName = 0;
  v11 = 0;
  v12 = 0;
  if ( (int)CCDBurn::_GetCurrentStashDrive((char *)&DirectoryName, 4u) >= 0 )
  {
    v4 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, 12588LL, &DirectoryName);
    v5 = (WCHAR *)v4;
    if ( v4 )
    {
      SetDlgItemTextW(a2, 14680, v4);
      LocalFree(v5);
    }
    v6.QuadPart = *((_QWORD *)this + 92) + 52428800LL;
    if ( GetDiskFreeSpaceExW(&DirectoryName, &FreeBytesAvailableToCaller, 0LL, 0LL)
      && FreeBytesAvailableToCaller.QuadPart < v6.QuadPart )
    {
      StrFormatByteSizeW(v6.QuadPart - FreeBytesAvailableToCaller.QuadPart, pszBuf, 0x28u);
      v7 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, 12589LL, pszBuf);
      v8 = (WCHAR *)v7;
      if ( v7 )
      {
        SetDlgItemTextW(a2, 14686, v7);
        LocalFree(v8);
      }
    }
  }
}
