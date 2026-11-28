/*
 * XREFs of sub_18001EDD4 @ 0x18001EDD4
 * Callers:
 *     sub_18001EBE8 @ 0x18001EBE8 (sub_18001EBE8.c)
 * Callees:
 *     sub_18001ED38 @ 0x18001ED38 (sub_18001ED38.c)
 */

__int64 __fastcall sub_18001EDD4(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  sub_18001ED38((int *)a1);
  return a1;
}
