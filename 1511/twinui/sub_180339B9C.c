/*
 * XREFs of sub_180339B9C @ 0x180339B9C
 * Callers:
 *     sub_180315D04 @ 0x180315D04 (sub_180315D04.c)
 * Callees:
 *     sub_18033A430 @ 0x18033A430 (sub_18033A430.c)
 */

__int64 sub_180339B9C()
{
  unsigned int v0; // ebx
  DirectUI::Element *v1; // rax
  DirectUI::Element *v2; // rdi

  v0 = 0;
  v1 = (DirectUI::Element *)sub_18033A430();
  v2 = v1;
  if ( v1 && DirectUI::Element::HasContent(v1) )
    return (unsigned int)DirectUI::Element::GetDesiredSize(v2)->cx;
  return v0;
}
