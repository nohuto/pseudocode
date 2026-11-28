/*
 * XREFs of sub_18030A574 @ 0x18030A574
 * Callers:
 *     sub_180309220 @ 0x180309220 (sub_180309220.c)
 * Callees:
 *     sub_18032EF70 @ 0x18032EF70 (sub_18032EF70.c)
 */

__int64 __fastcall sub_18030A574(__int64 a1, __int64 a2, _QWORD *a3)
{
  LOBYTE(a2) = *(_BYTE *)(***(_QWORD ***)a1 + 1343LL);
  sub_18032EF70(*a3, a2);
  return 1LL;
}
