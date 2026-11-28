/*
 * XREFs of sub_1803AD224 @ 0x1803AD224
 * Callers:
 *     sub_1803ACE60 @ 0x1803ACE60 (sub_1803ACE60.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803AD224(__int64 a1)
{
  DirectUI::Element *v1; // rcx
  _BYTE v2[8]; // [rsp+20h] [rbp-38h] BYREF
  void *v3; // [rsp+28h] [rbp-30h]
  int v4; // [rsp+40h] [rbp-18h]
  int v5; // [rsp+44h] [rbp-14h]
  DirectUI::Element *v6; // [rsp+48h] [rbp-10h]

  v1 = *(DirectUI::Element **)(a1 + 8);
  v4 = 0;
  v3 = off_18075DF18;
  v6 = v1;
  v5 = 4;
  DirectUI::Element::FireEvent(v1, (struct DirectUI::Event *)v2, 1, 0);
}
