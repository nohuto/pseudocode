/*
 * XREFs of sub_18030A740 @ 0x18030A740
 * Callers:
 *     sub_18031E818 @ 0x18031E818 (sub_18031E818.c)
 * Callees:
 *     sub_180330FAC @ 0x180330FAC (sub_180330FAC.c)
 */

_BOOL8 __fastcall sub_18030A740(__int64 a1, __int64 a2, _QWORD *a3)
{
  sub_180330FAC(*a3, *(_QWORD *)a1, **(_QWORD **)(a1 + 8));
  return **(_BYTE **)a1 == 0;
}
