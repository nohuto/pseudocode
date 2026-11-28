/*
 * XREFs of sub_1802CB15C @ 0x1802CB15C
 * Callers:
 *     sub_1802CB010 @ 0x1802CB010 (sub_1802CB010.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 */

bool __fastcall sub_1802CB15C(const WCHAR *a1)
{
  bool v2; // di
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  int v6; // eax
  PWSTR v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-18h]
  PWSTR psz; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  psz = 0LL;
  CoTaskMemFree(0LL);
  v5 = -1LL;
  do
    ++v5;
  while ( a1[v5] );
  v6 = sub_1800B2050(v4, v3, a1, v5, v9, &psz);
  v7 = psz;
  if ( v6 >= 0 )
  {
    StrTrimW(psz, (PCWSTR)pszTrimChars);
    v2 = *v7 == 0;
  }
  CoTaskMemFree(v7);
  return v2;
}
