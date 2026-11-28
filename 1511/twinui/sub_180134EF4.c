/*
 * XREFs of sub_180134EF4 @ 0x180134EF4
 * Callers:
 *     sub_1800ADDA0 @ 0x1800ADDA0 (sub_1800ADDA0.c)
 *     sub_1800F5170 @ 0x1800F5170 (sub_1800F5170.c)
 *     sub_1802128FC @ 0x1802128FC (sub_1802128FC.c)
 *     sub_180212ED0 @ 0x180212ED0 (sub_180212ED0.c)
 *     sub_18049C480 @ 0x18049C480 (sub_18049C480.c)
 * Callees:
 *     sub_180134F24 @ 0x180134F24 (sub_180134F24.c)
 *     sub_180135110 @ 0x180135110 (sub_180135110.c)
 *     sub_18013515C @ 0x18013515C (sub_18013515C.c)
 */

__int64 sub_180134EF4()
{
  int v0; // eax
  BOOL v1; // ebx
  HKEY hKey[4]; // [rsp+30h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+10h] BYREF
  DWORD Type; // [rsp+68h] [rbp+18h] BYREF
  int Data; // [rsp+70h] [rbp+20h] BYREF

  v0 = sub_180134F24();
  v1 = 0;
  if ( v0 <= 0 )
    return 0LL;
  if ( v0 <= 2 )
    return 1LL;
  if ( v0 != 3 )
    return 0LL;
  memset(hKey, 0, 24);
  if ( !(unsigned int)sub_180135110(
                        hKey,
                        -2147483646LL,
                        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartMenu") )
  {
    cbData = 4;
    if ( !RegQueryValueExW(hKey[0], L"KioskMode", 0LL, &Type, (LPBYTE)&Data, &cbData) && Type == 4 )
      v1 = Data != 0;
  }
  sub_18013515C(hKey);
  return v1;
}
