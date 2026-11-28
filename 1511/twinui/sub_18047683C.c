/*
 * XREFs of sub_18047683C @ 0x18047683C
 * Callers:
 *     sub_180476580 @ 0x180476580 (sub_180476580.c)
 *     sub_1804765E0 @ 0x1804765E0 (sub_1804765E0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18047683C(DirectUI::Element *a1, __int64 a2, int a3)
{
  _BYTE v3[8]; // [rsp+20h] [rbp-38h] BYREF
  void *v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+40h] [rbp-18h]
  bool v6; // [rsp+48h] [rbp-10h]

  v5 = a2;
  v6 = a3 == 1;
  v4 = off_18075D978;
  DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v3, 1, 0);
}
