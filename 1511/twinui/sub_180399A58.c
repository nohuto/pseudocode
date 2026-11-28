/*
 * XREFs of sub_180399A58 @ 0x180399A58
 * Callers:
 *     sub_180399000 @ 0x180399000 (sub_180399000.c)
 *     sub_180399130 @ 0x180399130 (sub_180399130.c)
 *     sub_1803995C0 @ 0x1803995C0 (sub_1803995C0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180399A58(__int64 a1, int a2, int a3)
{
  DirectUI::Element *v3; // rcx
  _QWORD v4[4]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+40h] [rbp-18h]
  int v6; // [rsp+44h] [rbp-14h]
  DirectUI::Element *v7; // [rsp+48h] [rbp-10h]

  v3 = *(DirectUI::Element **)(a1 + 40);
  v4[1] = off_18075DF18;
  v5 = a2;
  v6 = a3;
  v7 = v3;
  DirectUI::Element::FireEvent(v3, (struct DirectUI::Event *)v4, 1, 0);
}
