/*
 * XREFs of SHGetMachineGUID @ 0x18051E0C0
 * Callers:
 *     ?TagLocationWithMachineGUID@@YAJW4TLWMGFLAGS@@PEAUILocationDescription@@@Z @ 0x1804FD300 (-TagLocationWithMachineGUID@@YAJW4TLWMGFLAGS@@PEAUILocationDescription@@@Z.c)
 *     IsLibraryLocationOwnedByAnotherMachine @ 0x1804FEB80 (IsLibraryLocationOwnedByAnotherMachine.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18009796C (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetMachineGUID(__int64 a1)
{
  int v2; // ebx
  LSTATUS v3; // eax
  unsigned __int16 *v4; // rsi
  LSTATUS ValueW; // eax
  DWORD pcbData; // [rsp+48h] [rbp-29h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-21h] BYREF
  unsigned __int64 v9; // [rsp+58h] [rbp-19h] BYREF
  PVOID pvData; // [rsp+60h] [rbp-11h] BYREF
  unsigned __int16 v11[40]; // [rsp+68h] [rbp-9h] BYREF

  v2 = StringCchCopyExW(v11, 0x27uLL, L"{", (unsigned __int16 **)&pvData, &v9, 0);
  if ( v2 >= 0 )
  {
    v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Cryptography", 0, 0x101u, &hkey);
    v2 = v3;
    if ( v3 > 0 )
      v2 = (unsigned __int16)v3 | 0x80070000;
    if ( v2 >= 0 )
    {
      if ( 2 * (unsigned __int64)(unsigned int)v9 > 0xFFFFFFFF )
      {
        pcbData = -1;
        v2 = -2147024362;
      }
      else
      {
        v4 = (unsigned __int16 *)pvData;
        pcbData = 2 * v9;
        ValueW = RegGetValueW(hkey, 0LL, L"MachineGuid", 2u, 0LL, pvData, &pcbData);
        v2 = ValueW;
        if ( ValueW > 0 )
          v2 = (unsigned __int16)ValueW | 0x80070000;
        if ( v2 >= 0 )
          v2 = StringCchCatW(v4, v9, (char *)L"}");
      }
      RegCloseKey(hkey);
      if ( v2 >= 0 && a1 )
        return (unsigned int)GUIDFromStringW(v11, a1) == 0 ? 0x80004005 : 0;
    }
  }
  return (unsigned int)v2;
}
