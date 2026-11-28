/*
 * XREFs of sub_1805487BC @ 0x1805487BC
 * Callers:
 *     sub_180390798 @ 0x180390798 (sub_180390798.c)
 *     sub_1803A3DAC @ 0x1803A3DAC (sub_1803A3DAC.c)
 *     sub_1803A5120 @ 0x1803A5120 (sub_1803A5120.c)
 *     sub_1803A63A8 @ 0x1803A63A8 (sub_1803A63A8.c)
 *     sub_1803C1130 @ 0x1803C1130 (sub_1803C1130.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1805487BC(DirectUI::Element **a1)
{
  DirectUI::Element *v2; // rcx
  int result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = DirectUI::Element::Destroy(v2, 1);
    *a1 = 0LL;
  }
  return result;
}
