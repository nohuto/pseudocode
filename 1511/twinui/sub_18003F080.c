/*
 * XREFs of sub_18003F080 @ 0x18003F080
 * Callers:
 *     sub_18003EC70 @ 0x18003EC70 (sub_18003EC70.c)
 * Callees:
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 */

__int64 __fastcall sub_18003F080(_QWORD *a1)
{
  *a1 = off_1805FD188;
  sub_18010D270(a1);
  return sub_18010D448(a1);
}
