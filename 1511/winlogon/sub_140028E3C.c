/*
 * XREFs of sub_140028E3C @ 0x140028E3C
 * Callers:
 *     ?IsSetupAvailable@@YAHXZ @ 0x140028DB0 (-IsSetupAvailable@@YAHXZ.c)
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x140059948 (-PrepareSetupExecution@@YAXPEAGKPEAK@Z.c)
 * Callees:
 *     sub_140028ED8 @ 0x140028ED8 (sub_140028ED8.c)
 *     sub_140028EFC @ 0x140028EFC (sub_140028EFC.c)
 */

__int64 __fastcall sub_140028E3C(LPCWSTR lpValueName, LPBYTE lpData, int a3, DWORD *a4)
{
  unsigned __int32 v7; // ebx
  DWORD Type; // [rsp+30h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-10h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+18h] BYREF

  cbData = 2 * a3;
  v7 = sub_140028EFC(0x20019u, &hKey);
  if ( !v7 )
  {
    v7 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, lpData, &cbData);
    if ( !v7 && a4 )
      *a4 = cbData >> 1;
    sub_140028ED8(hKey);
  }
  return v7;
}
