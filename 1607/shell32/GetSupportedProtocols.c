/*
 * XREFs of GetSupportedProtocols @ 0x18008B1B4
 * Callers:
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800D3228 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x18017C400 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18002C3D0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall GetSupportedProtocols(HKEY a1, wchar_t *a2)
{
  LSTATUS v3; // eax
  int v4; // ebx
  size_t v6; // rsi
  wchar_t *v7; // rdi
  DWORD i; // r14d
  char v9; // r15
  const unsigned __int16 *v10; // r8
  unsigned __int64 v11; // [rsp+40h] [rbp-C0h] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-A8h] BYREF
  DWORD cchValueName; // [rsp+5Ch] [rbp-A4h] BYREF
  BYTE Data[16]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ValueName[128]; // [rsp+70h] [rbp-90h] BYREF

  *a2 = 0;
  v3 = RegOpenKeyExW(a1, L"SupportedProtocols", 0, 0x20019u, &hKey);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    v6 = 512LL;
    pszDest = a2;
    v11 = 512LL;
    v7 = a2;
    for ( i = 0; ; ++i )
    {
      cchValueName = 128;
      cbData = 16;
      if ( RegEnumValueW(hKey, i, ValueName, &cchValueName, 0LL, 0LL, Data, &cbData) )
      {
        v9 = 0;
      }
      else
      {
        v9 = 1;
        if ( ValueName[0] )
        {
          v10 = ValueName;
LABEL_11:
          v4 = StringCchCopyExW(v7, v6, v10, &pszDest, &v11, 0);
          if ( v4 >= 0 )
            v4 = StringCchCopyExW(pszDest, v11, L":", &pszDest, &v11, 0);
          v7 = pszDest;
          v6 = v11;
          goto LABEL_15;
        }
        if ( *(_WORD *)Data )
        {
          v10 = (const unsigned __int16 *)Data;
          goto LABEL_11;
        }
      }
LABEL_15:
      if ( !v9 )
      {
        if ( *a2 )
        {
          if ( *a2 != 42 )
            v4 = StringCchCopyExW(v7, v6, L"file:", &pszDest, &v11, 0);
        }
        else
        {
          v4 = -2147023728;
        }
        RegCloseKey(hKey);
        return (unsigned int)v4;
      }
    }
  }
  return (unsigned int)v4;
}
