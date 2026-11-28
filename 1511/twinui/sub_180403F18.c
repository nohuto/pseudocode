/*
 * XREFs of sub_180403F18 @ 0x180403F18
 * Callers:
 *     sub_18041B678 @ 0x18041B678 (sub_18041B678.c)
 *     sub_18041FA30 @ 0x18041FA30 (sub_18041FA30.c)
 * Callees:
 *     sub_18041B07C @ 0x18041B07C (sub_18041B07C.c)
 */

__int64 __fastcall sub_180403F18(__int64 a1, __int64 *a2, int *a3)
{
  __int64 v5; // rdx
  int v6; // eax

  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  v5 = *a2;
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  v6 = sub_18041B07C(a1, v5);
  *a3 = v6;
  if ( v6 < 0 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 8) = 0;
  }
  return a1;
}
