/*
 * XREFs of ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800B2F24
 * Callers:
 *     UrlIsW @ 0x1800350A0 (UrlIsW.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800B2D0C (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     MultiByteToWideChar @ 0x1800265D0 (MultiByteToWideChar.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180035BC0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180035E0C (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RegOpenKeyExInternalA @ 0x18003DF10 (RegOpenKeyExInternalA.c)
 *     StrCmpNIW @ 0x180068070 (StrCmpNIW.c)
 *     RegEnumValueA @ 0x18007D860 (RegEnumValueA.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall UrlGuessScheme(LPCWSTR lpString, struct ShStrW *this)
{
  signed int v4; // esi
  bool v5; // zf
  DWORD v6; // r14d
  DWORD v7; // edx
  struct ShStrW *v8; // rcx
  int nChar; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cbData; // [rsp+44h] [rbp-BCh] BYREF
  DWORD Type; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey[2]; // [rsp+50h] [rbp-B0h] BYREF
  CHAR MultiByteStr[272]; // [rsp+60h] [rbp-A0h] BYREF
  BYTE Data[272]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR WideCharStr[264]; // [rsp+280h] [rbp+180h] BYREF

  v4 = 1;
  if ( !RegOpenKeyExInternalA(
          HKEY_LOCAL_MACHINE,
          "Software\\Microsoft\\Windows\\CurrentVersion\\URL\\Prefixes",
          0,
          1u,
          hKey,
          0LL) )
  {
    v5 = *lpString == 47;
    nChar = 260;
    cbData = 260;
    if ( v5 && lpString[1] == 47 )
      lpString += 2;
    v6 = 0;
    v7 = 0;
    while ( !RegEnumValueA(hKey[0], v7, MultiByteStr, (LPDWORD)&nChar, 0LL, &Type, Data, &cbData) )
    {
      MultiByteToWideChar(0, 0, MultiByteStr, -1, WideCharStr, 260);
      if ( !StrCmpNIW(lpString, WideCharStr, nChar) && lpString[nChar] )
      {
        MultiByteToWideChar(0, 0, (LPCCH)Data, -1, WideCharStr, 260);
        v8 = (struct ShStrW *)*((_QWORD *)this + 17);
        if ( v8 != this )
          LocalFree(v8);
        *(_WORD *)this = 0;
        *((_QWORD *)this + 17) = this;
        *((_DWORD *)this + 36) = 65;
        v4 = ShStrW::_SetStr((char **)this, WideCharStr);
        if ( v4 >= 0 )
          v4 = ShStrW::Append(this, lpString, 0xFFFFFFFF);
        break;
      }
      ++v6;
      nChar = 260;
      v7 = v6;
      cbData = 260;
    }
    RegCloseKey(hKey[0]);
  }
  return (unsigned int)v4;
}
