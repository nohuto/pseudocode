/*
 * XREFs of sub_1805A36C8 @ 0x1805A36C8
 * Callers:
 *     sub_1805A3290 @ 0x1805A3290 (sub_1805A3290.c)
 *     sub_1805A33A0 @ 0x1805A33A0 (sub_1805A33A0.c)
 *     sub_1805A3630 @ 0x1805A3630 (sub_1805A3630.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1805A36C8(__int64 a1, int a2)
{
  DirectUI::Element *v2; // rcx
  _BYTE v3[8]; // [rsp+20h] [rbp-38h] BYREF
  void *v4; // [rsp+28h] [rbp-30h]
  int v5; // [rsp+40h] [rbp-18h]
  int v6; // [rsp+44h] [rbp-14h]
  DirectUI::Element *v7; // [rsp+48h] [rbp-10h]

  v2 = *(DirectUI::Element **)(a1 + 168);
  v5 = a2;
  v4 = off_18075DF18;
  v7 = v2;
  v6 = 2;
  DirectUI::Element::FireEvent(v2, (struct DirectUI::Event *)v3, 1, 0);
}
