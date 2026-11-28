/*
 * XREFs of sub_1805A0DD8 @ 0x1805A0DD8
 * Callers:
 *     sub_1805A0E44 @ 0x1805A0E44 (sub_1805A0E44.c)
 * Callees:
 *     sub_1805A1414 @ 0x1805A1414 (sub_1805A1414.c)
 */

__int64 __fastcall sub_1805A0DD8(__int64 a1, LPCWSTR *a2, __int64 a3)
{
  __int64 v5; // rdx
  HRESULT v6; // ebx
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  pv = 0LL;
  v6 = SHStrDupW(*a2, (LPWSTR *)&pv);
  if ( v6 >= 0 )
  {
    v6 = sub_1805A1414(a1, v5, &pv, a3);
    if ( v6 < 0 )
      CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
