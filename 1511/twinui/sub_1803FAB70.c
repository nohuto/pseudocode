/*
 * XREFs of sub_1803FAB70 @ 0x1803FAB70
 * Callers:
 *     sub_1803FABC8 @ 0x1803FABC8 (sub_1803FABC8.c)
 *     sub_1803FADF0 @ 0x1803FADF0 (sub_1803FADF0.c)
 *     sub_1803FBD30 @ 0x1803FBD30 (sub_1803FBD30.c)
 * Callees:
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 */

void __fastcall sub_1803FAB70(_QWORD *a1)
{
  *a1 = off_180683428;
  sub_18010D270((__int64)a1);
  sub_18010D448((__int64)a1);
}
