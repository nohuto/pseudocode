/*
 * XREFs of sub_1804ADE84 @ 0x1804ADE84
 * Callers:
 *     sub_1804AD690 @ 0x1804AD690 (sub_1804AD690.c)
 *     sub_1804AD6B0 @ 0x1804AD6B0 (sub_1804AD6B0.c)
 *     sub_1804AD6D0 @ 0x1804AD6D0 (sub_1804AD6D0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1804ADE84(__int64 a1, __int64 a2)
{
  DirectUI::Element *v2; // rcx
  _BYTE v3[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]

  v2 = *(DirectUI::Element **)(a1 + 192);
  if ( v2 )
  {
    v4 = a2;
    DirectUI::Element::FireEvent(v2, (struct DirectUI::Event *)v3, 0, 0);
  }
}
