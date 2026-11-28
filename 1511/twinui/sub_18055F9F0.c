/*
 * XREFs of sub_18055F9F0 @ 0x18055F9F0
 * Callers:
 *     sub_1805574EC @ 0x1805574EC (sub_1805574EC.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18024DB1C @ 0x18024DB1C (sub_18024DB1C.c)
 *     sub_1804CC9E0 @ 0x1804CC9E0 (sub_1804CC9E0.c)
 */

__int64 __fastcall sub_18055F9F0(__int64 a1)
{
  int v2; // ebx
  LSTATUS v3; // eax
  _WORD *v4; // rsi
  LSTATUS ValueW; // eax
  DWORD pcbData; // [rsp+48h] [rbp-29h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-21h] BYREF
  __int64 v9; // [rsp+58h] [rbp-19h] BYREF
  PVOID pvData; // [rsp+60h] [rbp-11h] BYREF
  _WORD v11[40]; // [rsp+68h] [rbp-9h] BYREF

  v2 = sub_1804CC9E0(v11, 0x27uLL, (const WCHAR *)L"{", &pvData, (size_t *)&v9, 0);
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
        v4 = pvData;
        pcbData = 2 * v9;
        ValueW = RegGetValueW(hkey, 0LL, L"MachineGuid", 2u, 0LL, pvData, &pcbData);
        v2 = ValueW;
        if ( ValueW > 0 )
          v2 = (unsigned __int16)ValueW | 0x80070000;
        if ( v2 >= 0 )
          v2 = sub_18024DB1C(v4, v9, (__int64)L"}");
      }
      RegCloseKey(hkey);
      if ( v2 >= 0 && a1 )
        return (unsigned int)SHCORE_200(v11, a1) == 0 ? 0x80004005 : 0;
    }
  }
  return (unsigned int)v2;
}
