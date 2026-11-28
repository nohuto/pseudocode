/*
 * XREFs of ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x18017AB98
 * Callers:
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x1801794F4 (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180052BC8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180180860 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall SHGetMachineGUID(struct _GUID *a1, unsigned __int16 *a2, const unsigned __int16 *a3)
{
  int v4; // ebx
  LSTATUS v5; // eax
  unsigned __int16 *v6; // rsi
  LSTATUS ValueW; // eax
  unsigned int pvData; // [rsp+30h] [rbp-41h]
  DWORD pcbData; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int64 v11; // [rsp+50h] [rbp-21h] BYREF
  HKEY hkey; // [rsp+58h] [rbp-19h] BYREF
  PVOID v13; // [rsp+60h] [rbp-11h] BYREF
  wchar_t pszDest[40]; // [rsp+68h] [rbp-9h] BYREF

  v4 = StringCchCopyExW(pszDest, (unsigned __int64)a2, a3, (unsigned __int16 **)&v13, &v11, pvData);
  if ( v4 >= 0 )
  {
    v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Cryptography", 0, 0x101u, &hkey);
    v4 = v5;
    if ( v5 > 0 )
      v4 = (unsigned __int16)v5 | 0x80070000;
    if ( v4 >= 0 )
    {
      if ( 2 * (unsigned __int64)(unsigned int)v11 > 0xFFFFFFFF )
      {
        pcbData = -1;
        v4 = -2147024362;
      }
      else
      {
        v6 = (unsigned __int16 *)v13;
        pcbData = 2 * v11;
        ValueW = RegGetValueW(hkey, 0LL, L"MachineGuid", 2u, 0LL, v13, &pcbData);
        v4 = ValueW;
        if ( ValueW > 0 )
          v4 = (unsigned __int16)ValueW | 0x80070000;
        if ( v4 >= 0 )
          v4 = StringCchCatW(v6, v11, (size_t *)L"}");
      }
      RegCloseKey(hkey);
      if ( v4 >= 0 && a1 )
        return (unsigned int)GUIDFromStringW(pszDest, a1) == 0 ? 0x80004005 : 0;
    }
  }
  return (unsigned int)v4;
}
