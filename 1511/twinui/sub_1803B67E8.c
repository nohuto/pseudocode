/*
 * XREFs of sub_1803B67E8 @ 0x1803B67E8
 * Callers:
 *     sub_1803A47A0 @ 0x1803A47A0 (sub_1803A47A0.c)
 *     sub_1803A487C @ 0x1803A487C (sub_1803A487C.c)
 *     sub_1803B8188 @ 0x1803B8188 (sub_1803B8188.c)
 * Callees:
 *     sub_1803B7170 @ 0x1803B7170 (sub_1803B7170.c)
 */

int __fastcall sub_1803B67E8(DirectUI::Element *a1)
{
  int result; // eax
  int v3; // eax

  result = 0;
  if ( *((_BYTE *)a1 + 200) )
  {
    v3 = sub_1803B7170();
    return DirectUI::Element::SetHeight(a1, v3);
  }
  return result;
}
