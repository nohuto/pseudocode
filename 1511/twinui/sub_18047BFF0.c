/*
 * XREFs of sub_18047BFF0 @ 0x18047BFF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 */

__int64 __fastcall sub_18047BFF0(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  const WCHAR *v3; // r8
  unsigned __int64 v4; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  result = 0LL;
  *a2 = 0LL;
  v3 = *(const WCHAR **)(a1 + 336);
  if ( v3 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    return sub_1800B2050(a1, (__int64)a2, v3, v4, v5, a2);
  }
  return result;
}
