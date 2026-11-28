/*
 * XREFs of sub_1801E3A30 @ 0x1801E3A30
 * Callers:
 *     sub_1800337A0 @ 0x1800337A0 (sub_1800337A0.c)
 *     sub_180360284 @ 0x180360284 (sub_180360284.c)
 *     sub_18036147C @ 0x18036147C (sub_18036147C.c)
 *     sub_180361944 @ 0x180361944 (sub_180361944.c)
 *     sub_180361BC0 @ 0x180361BC0 (sub_180361BC0.c)
 *     sub_1803621D4 @ 0x1803621D4 (sub_1803621D4.c)
 *     sub_180362300 @ 0x180362300 (sub_180362300.c)
 *     sub_18036256C @ 0x18036256C (sub_18036256C.c)
 * Callees:
 *     sub_1801E3A68 @ 0x1801E3A68 (sub_1801E3A68.c)
 */

void *__fastcall sub_1801E3A30(void *a1, char a2)
{
  sub_1801E3A68();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
