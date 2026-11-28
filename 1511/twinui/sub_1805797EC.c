/*
 * XREFs of sub_1805797EC @ 0x1805797EC
 * Callers:
 *     sub_180578AA4 @ 0x180578AA4 (sub_180578AA4.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180578D7C @ 0x180578D7C (sub_180578D7C.c)
 */

__int64 __fastcall sub_1805797EC(PCWSTR pszMore, _BYTE *a2)
{
  int v4; // ebx
  LPCWSTR pszPath; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  *a2 = 0;
  pszPath = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  sub_1800C57DC((__int64)&pszPath);
  v7 = -1LL;
  v8 = -1LL;
  v4 = sub_180578D7C(pszMore, &pszPath);
  if ( v4 >= 0 )
    *a2 = PathFileExistsW(pszPath);
  sub_1800C57DC((__int64)&pszPath);
  return (unsigned int)v4;
}
