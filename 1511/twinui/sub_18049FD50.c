/*
 * XREFs of sub_18049FD50 @ 0x18049FD50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 */

__int64 __fastcall sub_18049FD50(__int64 a1, _QWORD *a2)
{
  const WCHAR *v2; // r8
  unsigned __int64 v3; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  v2 = *(const WCHAR **)(a1 + 16);
  v3 = -1LL;
  do
    ++v3;
  while ( v2[v3] );
  return sub_1800B2050(a1, (__int64)a2, v2, v3, v5, a2);
}
