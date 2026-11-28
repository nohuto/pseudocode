/*
 * XREFs of sub_1804D9F1C @ 0x1804D9F1C
 * Callers:
 *     sub_1804D66E0 @ 0x1804D66E0 (sub_1804D66E0.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1804DA4C4 @ 0x1804DA4C4 (sub_1804DA4C4.c)
 */

__int64 __fastcall sub_1804D9F1C(__int64 a1, __int64 a2, const WCHAR *a3)
{
  int v3; // esi
  __int64 v5; // rdi
  unsigned __int64 v6; // r9
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-18h]
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v3 = a2;
  v9 = 0LL;
  v5 = 0LL;
  if ( a3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a3[v6] );
    result = sub_1800B2050(a1, a2, a3, v6, v8, &v9);
    v5 = v9;
  }
  else
  {
    result = 0LL;
  }
  if ( (int)result >= 0 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 400));
    *(_QWORD *)(a1 + 400) = v5;
    *(_DWORD *)(a1 + 448) = v3;
    return sub_1804DA4C4(a1);
  }
  return result;
}
