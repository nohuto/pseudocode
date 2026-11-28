/*
 * XREFs of sub_180323634 @ 0x180323634
 * Callers:
 *     sub_180323000 @ 0x180323000 (sub_180323000.c)
 *     sub_1803230D0 @ 0x1803230D0 (sub_1803230D0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180323634(DirectUI::Element *a1, char a2)
{
  _BYTE v2[8]; // [rsp+20h] [rbp-38h] BYREF
  void *v3; // [rsp+28h] [rbp-30h]
  char v4; // [rsp+40h] [rbp-18h]

  v4 = a2;
  v3 = off_18075D678;
  DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v2, 1, 0);
}
