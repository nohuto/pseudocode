/*
 * XREFs of sub_1802A92E8 @ 0x1802A92E8
 * Callers:
 *     sub_1802ABC90 @ 0x1802ABC90 (sub_1802ABC90.c)
 *     sub_1802AC680 @ 0x1802AC680 (sub_1802AC680.c)
 * Callees:
 *     sub_1802ABACC @ 0x1802ABACC (sub_1802ABACC.c)
 */

__int64 __fastcall sub_1802A92E8(__int64 a1, __int64 *a2, int *a3)
{
  __int64 v5; // rdx
  int v6; // eax

  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  v5 = *a2;
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  v6 = sub_1802ABACC(a1, v5);
  *a3 = v6;
  if ( v6 < 0 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 8) = 0;
  }
  return a1;
}
