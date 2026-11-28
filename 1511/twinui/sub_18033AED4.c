/*
 * XREFs of sub_18033AED4 @ 0x18033AED4
 * Callers:
 *     sub_18033B0E4 @ 0x18033B0E4 (sub_18033B0E4.c)
 * Callees:
 *     sub_18033BEFC @ 0x18033BEFC (sub_18033BEFC.c)
 */

_BOOL8 __fastcall sub_18033AED4(__int64 a1, _DWORD *a2)
{
  return (unsigned __int8)sub_18033BEFC(
                            ***(_QWORD ***)a1,
                            *a2,
                            **(_DWORD **)(**(_QWORD **)a1 + 8LL),
                            *(_QWORD *)(**(_QWORD **)a1 + 16LL),
                            *(_QWORD *)(**(_QWORD **)a1 + 24LL),
                            *(_QWORD *)(**(_QWORD **)a1 + 32LL)) != 0;
}
