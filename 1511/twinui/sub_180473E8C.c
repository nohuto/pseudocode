/*
 * XREFs of sub_180473E8C @ 0x180473E8C
 * Callers:
 *     sub_18046B400 @ 0x18046B400 (sub_18046B400.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180473E8C(DirectUI::Element *a1)
{
  _BYTE v1[8]; // [rsp+20h] [rbp-28h] BYREF
  void *v2; // [rsp+28h] [rbp-20h]

  v2 = off_18075D968;
  DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v1, 0, 0);
}
