/*
 * XREFs of sub_18049AF0C @ 0x18049AF0C
 * Callers:
 *     sub_18049B27C @ 0x18049B27C (sub_18049B27C.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall sub_18049AF0C(DirectUI::Element **a1)
{
  DirectUI::Element *v1; // rdx
  unsigned int result; // eax

  v1 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    return DirectUI::Element::Release(v1);
  }
  return result;
}
