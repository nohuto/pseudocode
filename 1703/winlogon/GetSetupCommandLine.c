/*
 * XREFs of GetSetupCommandLine @ 0x140070FE4
 * Callers:
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x1400710E0 (-PrepareSetupExecution@@YAXPEAGKPEAK@Z.c)
 * Callees:
 *     CloseRegKey @ 0x14002A3B8 (CloseRegKey.c)
 *     OpenSetupKey @ 0x14002A3D8 (OpenSetupKey.c)
 */

__int64 __fastcall GetSetupCommandLine(LPCWSTR lpValueName, LPBYTE lpData, int a3, DWORD *a4)
{
  unsigned __int32 v7; // ebx
  DWORD Type; // [rsp+30h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-10h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+18h] BYREF

  cbData = 2 * a3;
  v7 = OpenSetupKey(0x20019u, &hKey);
  if ( !v7 )
  {
    v7 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, lpData, &cbData);
    if ( !v7 && a4 )
      *a4 = cbData >> 1;
    CloseRegKey(hKey);
  }
  return v7;
}
