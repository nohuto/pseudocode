/*
 * XREFs of sub_1804B3E88 @ 0x1804B3E88
 * Callers:
 *     sub_1804A8068 @ 0x1804A8068 (sub_1804A8068.c)
 *     sub_1804B39E0 @ 0x1804B39E0 (sub_1804B39E0.c)
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 */

__int64 __fastcall sub_1804B3E88(LPCWSTR lpSubKey, int a2, bool *a3)
{
  LSTATUS v6; // eax
  unsigned int v7; // ebx
  LSTATUS ValueW; // eax
  int pvData; // [rsp+40h] [rbp-18h] BYREF
  HKEY hkey[2]; // [rsp+48h] [rbp-10h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp+20h] BYREF

  unknown_libname_1(hkey);
  v6 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceAccess\\Classes",
         0,
         0x20119u,
         hkey);
  v7 = v6;
  if ( v6 )
  {
    if ( v6 > 0 )
      v7 = (unsigned __int16)v6 | 0x80070000;
  }
  else
  {
    v7 = 0;
    pcbData = 4;
    ValueW = RegGetValueW(hkey[0], lpSubKey, L"Properties", 0x10u, 0LL, &pvData, &pcbData);
    if ( ValueW )
    {
      if ( ValueW == 2 )
      {
        v7 = 0;
        *a3 = 0;
      }
      else if ( ValueW > 0 )
      {
        v7 = (unsigned __int16)ValueW | 0x80070000;
      }
      else
      {
        v7 = ValueW;
      }
    }
    else
    {
      *a3 = (a2 & pvData) == a2;
    }
  }
  sub_1800B1F58(hkey);
  return v7;
}
