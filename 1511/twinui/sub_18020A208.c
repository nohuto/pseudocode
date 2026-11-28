/*
 * XREFs of sub_18020A208 @ 0x18020A208
 * Callers:
 *     sub_18020A3E4 @ 0x18020A3E4 (sub_18020A3E4.c)
 *     sub_18020B180 @ 0x18020B180 (sub_18020B180.c)
 *     sub_18020B221 @ 0x18020B221 (sub_18020B221.c)
 *     sub_18021346C @ 0x18021346C (sub_18021346C.c)
 *     sub_180213713 @ 0x180213713 (sub_180213713.c)
 *     sub_18021374C @ 0x18021374C (sub_18021374C.c)
 *     sub_1802139BA @ 0x1802139BA (sub_1802139BA.c)
 * Callees:
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     sub_18020A5C4 @ 0x18020A5C4 (sub_18020A5C4.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall sub_18020A208(LPVOID *a1)
{
  sub_18020A5C4(a1 + 5);
  sub_180142FFC(a1 + 3);
  LocalFree(a1[2]);
  CoTaskMemFree(a1[1]);
  CoTaskMemFree(*a1);
}
