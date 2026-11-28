/*
 * XREFs of sub_1803296F0 @ 0x1803296F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18032A64C @ 0x18032A64C (sub_18032A64C.c)
 *     sub_18032BF38 @ 0x18032BF38 (sub_18032BF38.c)
 */

void __fastcall sub_1803296F0(DirectUI::Element *a1)
{
  *((_BYTE *)a1 + 313) = 1;
  sub_18032BF38();
  sub_18032A64C(a1);
  DirectUI::Element::OnDestroy(a1);
}
