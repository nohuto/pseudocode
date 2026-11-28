/*
 * XREFs of sub_18012A6E0 @ 0x18012A6E0
 * Callers:
 *     sub_180131850 @ 0x180131850 (sub_180131850.c)
 *     sub_180591A9C @ 0x180591A9C (sub_180591A9C.c)
 * Callees:
 *     sub_18012A78C @ 0x18012A78C (sub_18012A78C.c)
 *     sub_180552520 @ 0x180552520 (sub_180552520.c)
 */

int __fastcall sub_18012A6E0(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int result; // eax
  LSTATUS v5; // ebx
  DWORD Type; // [rsp+40h] [rbp+8h] BYREF
  DWORD cbData; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  *(_DWORD *)a1 = 0;
  v3 = *(_QWORD *)(a1 + 352);
  hKey = 0LL;
  if ( v3 )
    result = sub_180552520(v3, a2, &hKey);
  else
    result = sub_18012A78C(L"ScaleFactors", &hKey);
  if ( result >= 0 )
  {
    Type = 0;
    cbData = 320;
    v5 = RegQueryValueExW(hKey, L"ScaleFactors", 0LL, &Type, (LPBYTE)(a1 + 32), &cbData);
    result = RegCloseKey(hKey);
    if ( !v5 && Type == 3 )
    {
      result = cbData;
      if ( (cbData & 0x1F) == 0 )
      {
        result = cbData >> 5;
        *(_DWORD *)a1 = cbData >> 5;
      }
    }
  }
  return result;
}
