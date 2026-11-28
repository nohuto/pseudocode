/*
 * XREFs of sub_180004A1C @ 0x180004A1C
 * Callers:
 *     sub_1800047A0 @ 0x1800047A0 (sub_1800047A0.c)
 * Callees:
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 */

__int64 __fastcall sub_180004A1C(_QWORD *a1)
{
  *a1 = off_1805ED010;
  sub_18010D270();
  return sub_18010D448(a1);
}
