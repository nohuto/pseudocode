/*
 * XREFs of ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800A260C
 * Callers:
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x180005248 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlIsW @ 0x180023920 (UrlIsW.c)
 * Callees:
 *     StrCmpNIW @ 0x180013290 (StrCmpNIW.c)
 *     RegOpenKeyExInternalA @ 0x18001E8C0 (RegOpenKeyExInternalA.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800256F4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180025740 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180025A40 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     MultiByteToWideChar @ 0x180029E90 (MultiByteToWideChar.c)
 *     RegEnumValueA @ 0x1800591B0 (RegEnumValueA.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall UrlGuessScheme(LPCWSTR lpString, struct ShStrW *this)
{
  signed int v4; // edi
  bool v5; // zf
  DWORD v6; // r14d
  DWORD v7; // edx
  int nChar; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cbData; // [rsp+44h] [rbp-BCh] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD Type[4]; // [rsp+50h] [rbp-B0h] BYREF
  CHAR MultiByteStr[272]; // [rsp+60h] [rbp-A0h] BYREF
  BYTE Data[272]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR WideCharStr[264]; // [rsp+280h] [rbp+180h] BYREF

  v4 = 1;
  if ( !RegOpenKeyExInternalA(
          HKEY_LOCAL_MACHINE,
          "Software\\Microsoft\\Windows\\CurrentVersion\\URL\\Prefixes",
          0,
          1u,
          (__int64)&hKey,
          0LL) )
  {
    v5 = *lpString == 47;
    nChar = 260;
    cbData = 260;
    if ( v5 && lpString[1] == 47 )
      lpString += 2;
    v6 = 0;
    v7 = 0;
    while ( !RegEnumValueA(hKey, v7, MultiByteStr, (LPDWORD)&nChar, 0LL, Type, Data, &cbData) )
    {
      MultiByteToWideChar(0, 0, MultiByteStr, -1, WideCharStr, 260);
      if ( !StrCmpNIW(lpString, WideCharStr, nChar) && lpString[nChar] )
      {
        MultiByteToWideChar(0, 0, (LPCCH)Data, -1, WideCharStr, 260);
        ShStrW::Reset(this);
        v4 = ShStrW::_SetStr(this, WideCharStr);
        if ( v4 >= 0 )
          v4 = ShStrW::Append(this, lpString, 0xFFFFFFFF);
        break;
      }
      ++v6;
      nChar = 260;
      v7 = v6;
      cbData = 260;
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)v4;
}
