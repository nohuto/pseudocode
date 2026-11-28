/*
 * XREFs of sub_180464BE0 @ 0x180464BE0
 * Callers:
 *     sub_18016B4E0 @ 0x18016B4E0 (sub_18016B4E0.c)
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 *     sub_180291CE4 @ 0x180291CE4 (sub_180291CE4.c)
 *     sub_1804E4028 @ 0x1804E4028 (sub_1804E4028.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180464BE0(__int64 a1, char a2)
{
  sub_1804E4028(a1 + 64);
  sub_18008C238((volatile signed __int32 **)(a1 + 56));
  sub_180291CE4(a1 + 16);
  sub_1801178B4((_QWORD *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
