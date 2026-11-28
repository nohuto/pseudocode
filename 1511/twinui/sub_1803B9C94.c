/*
 * XREFs of sub_1803B9C94 @ 0x1803B9C94
 * Callers:
 *     sub_1803ABD1C @ 0x1803ABD1C (sub_1803ABD1C.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803B9C94(DirectUI::Element **a1, bool a2)
{
  DirectUI::Element *v2; // rcx
  int result; // eax

  v2 = *a1;
  result = -2147467259;
  if ( v2 )
    return DirectUI::Element::SetAccessible(v2, a2);
  return result;
}
