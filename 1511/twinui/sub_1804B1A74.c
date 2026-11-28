/*
 * XREFs of sub_1804B1A74 @ 0x1804B1A74
 * Callers:
 *     sub_1804B1140 @ 0x1804B1140 (sub_1804B1140.c)
 *     sub_1804B11E0 @ 0x1804B11E0 (sub_1804B11E0.c)
 *     sub_1804B1200 @ 0x1804B1200 (sub_1804B1200.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1804B1A74(__int64 a1, __int64 a2)
{
  DirectUI::Element *v2; // rcx
  _BYTE v3[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]

  v2 = *(DirectUI::Element **)(a1 + 112);
  if ( v2 )
  {
    v4 = a2;
    DirectUI::Element::FireEvent(v2, (struct DirectUI::Event *)v3, 0, 0);
  }
}
