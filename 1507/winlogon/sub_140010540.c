/*
 * XREFs of sub_140010540 @ 0x140010540
 * Callers:
 *     ?IsSetupAvailable@@YAHXZ @ 0x1400104B4 (-IsSetupAvailable@@YAHXZ.c)
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x1400582F8 (-PrepareSetupExecution@@YAXPEAGKPEAK@Z.c)
 * Callees:
 *     sub_1400105DC @ 0x1400105DC (sub_1400105DC.c)
 *     sub_140010600 @ 0x140010600 (sub_140010600.c)
 */

__int64 __fastcall sub_140010540(LPCWSTR lpValueName, LPBYTE lpData, int a3, DWORD *a4)
{
  unsigned __int32 v7; // ebx
  DWORD Type; // [rsp+30h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-10h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+18h] BYREF

  cbData = 2 * a3;
  v7 = sub_140010600(0x20019u, &hKey);
  if ( !v7 )
  {
    v7 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, lpData, &cbData);
    if ( !v7 && a4 )
      *a4 = cbData >> 1;
    sub_1400105DC(hKey);
  }
  return v7;
}
