/*
 * XREFs of sub_1803393CC @ 0x1803393CC
 * Callers:
 *     sub_180338D50 @ 0x180338D50 (sub_180338D50.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

void __fastcall sub_1803393CC(DirectUI::Element *a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  _QWORD v8[7]; // [rsp+20h] [rbp-38h] BYREF

  memset(v8, 0, 0x30uLL);
  v8[1] = off_18075D6C0;
  v8[4] = a2;
  v8[5] = __PAIR64__(a4, a3);
  DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v8, 1, 0);
}
