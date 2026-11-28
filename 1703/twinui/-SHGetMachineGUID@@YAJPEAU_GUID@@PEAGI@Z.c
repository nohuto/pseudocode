/*
 * XREFs of ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x1803A15FC
 * Callers:
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x1803A0948 (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180032DEC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1803A1970 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall SHGetMachineGUID(_GUID *pGUID, wchar_t *a2, unsigned int pszGUID)
{
  int v4; // ebx
  LSTATUS v5; // eax
  wchar_t *v6; // rsi
  LSTATUS ValueW; // eax
  unsigned __int64 cchReg; // [rsp+48h] [rbp-29h] BYREF
  HKEY__ *hkey; // [rsp+50h] [rbp-21h] BYREF
  wchar_t *pszReg; // [rsp+58h] [rbp-19h] BYREF
  wchar_t sz[39]; // [rsp+60h] [rbp-11h] BYREF

  v4 = StringCchCopyExW(&sz[4], 0x27uLL, L"{", (wchar_t **)sz, (unsigned __int64 *)&hkey, 0);
  if ( v4 >= 0 )
  {
    v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Cryptography", 0, 0x101u, (PHKEY)&pszReg);
    v4 = v5;
    if ( v5 > 0 )
      v4 = (unsigned __int16)v5 | 0x80070000;
    if ( v4 >= 0 )
    {
      if ( 2 * (unsigned __int64)(unsigned int)hkey > 0xFFFFFFFF )
      {
        LODWORD(cchReg) = -1;
        v4 = -2147024362;
      }
      else
      {
        v6 = *(wchar_t **)sz;
        LODWORD(cchReg) = 2 * (_DWORD)hkey;
        ValueW = RegGetValueW((HKEY)pszReg, 0LL, L"MachineGuid", 2u, 0LL, *(PVOID *)sz, (LPDWORD)&cchReg);
        v4 = ValueW;
        if ( ValueW > 0 )
          v4 = (unsigned __int16)ValueW | 0x80070000;
        if ( v4 >= 0 )
          v4 = StringCchCatW(v6, (unsigned __int64)hkey, L"}");
      }
      RegCloseKey((HKEY)pszReg);
      if ( v4 >= 0 && pGUID )
        return (unsigned int)GUIDFromStringW(&sz[4], pGUID) == 0 ? 0x80004005 : 0;
    }
  }
  return (unsigned int)v4;
}
