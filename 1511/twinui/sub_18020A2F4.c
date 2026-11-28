/*
 * XREFs of sub_18020A2F4 @ 0x18020A2F4
 * Callers:
 *     sub_18020A3F0 @ 0x18020A3F0 (sub_18020A3F0.c)
 *     sub_18020B0C0 @ 0x18020B0C0 (sub_18020B0C0.c)
 *     sub_18020B161 @ 0x18020B161 (sub_18020B161.c)
 *     sub_180213D20 @ 0x180213D20 (sub_180213D20.c)
 *     unknown_libname_208 @ 0x180213FC0 (unknown_libname_208.c)
 * Callees:
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     sub_18020A5C4 @ 0x18020A5C4 (sub_18020A5C4.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall sub_18020A2F4(LPVOID *a1)
{
  sub_18020A5C4(a1 + 3);
  sub_180142FFC(a1 + 1);
  CoTaskMemFree(*a1);
}
