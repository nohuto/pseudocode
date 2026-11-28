/*
 * XREFs of sub_1804D9074 @ 0x1804D9074
 * Callers:
 *     sub_1804D8E70 @ 0x1804D8E70 (sub_1804D8E70.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1804D9074(DirectUI::Element *a1)
{
  _QWORD v1[5]; // [rsp+20h] [rbp-28h] BYREF

  v1[0] = a1;
  v1[2] = 0LL;
  v1[3] = 0LL;
  v1[1] = &unk_180625633;
  DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v1, 1, 0);
}
