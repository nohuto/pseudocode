/*
 * XREFs of ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800B2E2C
 * Callers:
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800B2D0C (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     SHRegGetUSValueW @ 0x18000E4E0 (SHRegGetUSValueW.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180035BC0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180035E0C (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall UrlApplyDefaultScheme(LPCWSTR lpString, struct ShStrW *this)
{
  signed int v4; // esi
  struct ShStrW *v5; // rcx
  DWORD pcbData; // [rsp+40h] [rbp-248h] BYREF
  DWORD pdwType[3]; // [rsp+44h] [rbp-244h] BYREF
  WCHAR pvData[264]; // [rsp+50h] [rbp-238h] BYREF

  pcbData = 520;
  v4 = 1;
  pdwType[0] = 0;
  if ( !SHRegGetUSValueW(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\URL\\DefaultPrefix",
          0LL,
          pdwType,
          pvData,
          &pcbData,
          1,
          L"http://",
          0x10u) )
  {
    if ( *lpString == 47 && lpString[1] == 47 )
      lpString += 2;
    v5 = (struct ShStrW *)*((_QWORD *)this + 17);
    if ( v5 != this )
      LocalFree(v5);
    *(_WORD *)this = 0;
    *((_QWORD *)this + 17) = this;
    *((_DWORD *)this + 36) = 65;
    v4 = ShStrW::_SetStr((char **)this, pvData);
    if ( v4 >= 0 )
      return (unsigned int)ShStrW::Append(this, lpString, 0xFFFFFFFF);
  }
  return (unsigned int)v4;
}
