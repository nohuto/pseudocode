/*
 * XREFs of sub_1802BCE70 @ 0x1802BCE70
 * Callers:
 *     sub_1802C37C0 @ 0x1802C37C0 (sub_1802C37C0.c)
 *     sub_1802C6780 @ 0x1802C6780 (sub_1802C6780.c)
 * Callees:
 *     sub_1802C2F88 @ 0x1802C2F88 (sub_1802C2F88.c)
 */

__int64 __fastcall sub_1802BCE70(__int64 a1, __int64 *a2, int *a3)
{
  __int64 v5; // rdx
  int v6; // eax

  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  v5 = *a2;
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  v6 = sub_1802C2F88(a1, v5);
  *a3 = v6;
  if ( v6 < 0 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 8) = 0;
  }
  return a1;
}
