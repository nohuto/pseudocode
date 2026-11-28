/*
 * XREFs of sub_18026B304 @ 0x18026B304
 * Callers:
 *     sub_1802705F0 @ 0x1802705F0 (sub_1802705F0.c)
 *     sub_180271230 @ 0x180271230 (sub_180271230.c)
 * Callees:
 *     sub_18027041C @ 0x18027041C (sub_18027041C.c)
 */

__int64 __fastcall sub_18026B304(__int64 a1, __int64 *a2, int *a3)
{
  __int64 v5; // rdx
  int v6; // eax

  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  v5 = *a2;
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  v6 = sub_18027041C(a1, v5);
  *a3 = v6;
  if ( v6 < 0 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 8) = 0;
  }
  return a1;
}
