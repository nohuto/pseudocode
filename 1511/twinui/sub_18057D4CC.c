/*
 * XREFs of sub_18057D4CC @ 0x18057D4CC
 * Callers:
 *     sub_18032B284 @ 0x18032B284 (sub_18032B284.c)
 *     sub_18032B460 @ 0x18032B460 (sub_18032B460.c)
 *     sub_1803326B8 @ 0x1803326B8 (sub_1803326B8.c)
 *     sub_180341EBC @ 0x180341EBC (sub_180341EBC.c)
 *     sub_18039BF50 @ 0x18039BF50 (sub_18039BF50.c)
 *     sub_18039E3F0 @ 0x18039E3F0 (sub_18039E3F0.c)
 *     sub_18039E8C0 @ 0x18039E8C0 (sub_18039E8C0.c)
 *     sub_18039F2E4 @ 0x18039F2E4 (sub_18039F2E4.c)
 *     sub_1803A32A4 @ 0x1803A32A4 (sub_1803A32A4.c)
 *     sub_1803A5B4C @ 0x1803A5B4C (sub_1803A5B4C.c)
 *     sub_1803A96D8 @ 0x1803A96D8 (sub_1803A96D8.c)
 *     sub_1803ABF44 @ 0x1803ABF44 (sub_1803ABF44.c)
 *     sub_1803BC3F0 @ 0x1803BC3F0 (sub_1803BC3F0.c)
 *     sub_18046D4B4 @ 0x18046D4B4 (sub_18046D4B4.c)
 *     sub_180473BF4 @ 0x180473BF4 (sub_180473BF4.c)
 *     sub_18051F454 @ 0x18051F454 (sub_18051F454.c)
 *     sub_180521298 @ 0x180521298 (sub_180521298.c)
 *     sub_1805A39BC @ 0x1805A39BC (sub_1805A39BC.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18057D4CC(DirectUI::Element *a1, int a2)
{
  struct HGADGET__ *DisplayNode; // rax
  _QWORD v6[16]; // [rsp+20h] [rbp-98h] BYREF

  memset(v6, 0, sizeof(v6));
  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  HIDWORD(v6[2]) = 10;
  v6[0] = DisplayNode;
  HIDWORD(v6[4]) = a2;
  return SetTransitionVisualProperties(0LL, 1LL, v6);
}
