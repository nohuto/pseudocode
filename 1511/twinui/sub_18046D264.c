/*
 * XREFs of sub_18046D264 @ 0x18046D264
 * Callers:
 *     sub_1804695BC @ 0x1804695BC (sub_1804695BC.c)
 *     sub_18046DEA4 @ 0x18046DEA4 (sub_18046DEA4.c)
 *     sub_18046FB48 @ 0x18046FB48 (sub_18046FB48.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_1804763F8 @ 0x1804763F8 (sub_1804763F8.c)
 *     sub_18048ACF0 @ 0x18048ACF0 (sub_18048ACF0.c)
 *     sub_1804A49F4 @ 0x1804A49F4 (sub_1804A49F4.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18046D264(__int64 a1, DirectUI::Element *a2)
{
  int result; // eax

  result = -2147024809;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 8) = a2;
    result = DirectUI::Element::AddListener(a2, (struct DirectUI::IElementListener *)a1);
    if ( result < 0 )
      *(_QWORD *)(a1 + 8) = 0LL;
  }
  return result;
}
