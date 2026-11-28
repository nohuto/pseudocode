/*
 * XREFs of sub_18057D5F4 @ 0x18057D5F4
 * Callers:
 *     sub_18039F2E4 @ 0x18039F2E4 (sub_18039F2E4.c)
 *     sub_1803A2980 @ 0x1803A2980 (sub_1803A2980.c)
 *     sub_1803A63A8 @ 0x1803A63A8 (sub_1803A63A8.c)
 *     sub_1803AC1BC @ 0x1803AC1BC (sub_1803AC1BC.c)
 *     sub_1803AEC70 @ 0x1803AEC70 (sub_1803AEC70.c)
 *     sub_1803AFB30 @ 0x1803AFB30 (sub_1803AFB30.c)
 *     sub_1803B0208 @ 0x1803B0208 (sub_1803B0208.c)
 *     sub_1803B92D0 @ 0x1803B92D0 (sub_1803B92D0.c)
 *     sub_18044E8E0 @ 0x18044E8E0 (sub_18044E8E0.c)
 *     sub_18044F628 @ 0x18044F628 (sub_18044F628.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18057D5F4(DirectUI::Element *a1, int a2, int a3)
{
  int result; // eax

  result = DirectUI::Element::SetWidth(a1, a2);
  if ( result >= 0 )
    return DirectUI::Element::SetHeight(a1, a3);
  return result;
}
