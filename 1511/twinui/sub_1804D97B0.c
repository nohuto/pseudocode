/*
 * XREFs of sub_1804D97B0 @ 0x1804D97B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1804D97B0(__int64 a1)
{
  DirectUI::Element *v1[5]; // [rsp+20h] [rbp-28h] BYREF

  v1[0] = *(DirectUI::Element **)(a1 + 8);
  v1[2] = 0LL;
  v1[3] = 0LL;
  v1[1] = (DirectUI::Element *)off_18075DAE8;
  DirectUI::Element::FireEvent(v1[0], (struct DirectUI::Event *)v1, 1, 0);
}
