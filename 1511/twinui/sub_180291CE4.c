/*
 * XREFs of sub_180291CE4 @ 0x180291CE4
 * Callers:
 *     sub_1801EAB40 @ 0x1801EAB40 (sub_1801EAB40.c)
 *     sub_180248AE0 @ 0x180248AE0 (sub_180248AE0.c)
 *     sub_180248B20 @ 0x180248B20 (sub_180248B20.c)
 *     sub_180248B70 @ 0x180248B70 (sub_180248B70.c)
 *     sub_18025EDB0 @ 0x18025EDB0 (sub_18025EDB0.c)
 *     sub_180299F20 @ 0x180299F20 (sub_180299F20.c)
 *     sub_1802A1160 @ 0x1802A1160 (sub_1802A1160.c)
 *     sub_1802A5860 @ 0x1802A5860 (sub_1802A5860.c)
 *     sub_1802A58B4 @ 0x1802A58B4 (sub_1802A58B4.c)
 *     sub_1802A5B40 @ 0x1802A5B40 (sub_1802A5B40.c)
 *     sub_180411AA0 @ 0x180411AA0 (sub_180411AA0.c)
 *     sub_180411C40 @ 0x180411C40 (sub_180411C40.c)
 *     sub_180411CC0 @ 0x180411CC0 (sub_180411CC0.c)
 *     sub_180411D40 @ 0x180411D40 (sub_180411D40.c)
 *     sub_180411DC0 @ 0x180411DC0 (sub_180411DC0.c)
 *     sub_180412190 @ 0x180412190 (sub_180412190.c)
 *     sub_180429E80 @ 0x180429E80 (sub_180429E80.c)
 *     sub_180430650 @ 0x180430650 (sub_180430650.c)
 *     sub_180464B20 @ 0x180464B20 (sub_180464B20.c)
 *     sub_180464BE0 @ 0x180464BE0 (sub_180464BE0.c)
 *     sub_18047AB30 @ 0x18047AB30 (sub_18047AB30.c)
 *     sub_1804FC810 @ 0x1804FC810 (sub_1804FC810.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_180291CE4(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 < 0 )
    return sub_18011ABA0((volatile signed __int32 *)(2 * v1));
  return result;
}
