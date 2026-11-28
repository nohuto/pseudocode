/*
 * XREFs of sub_1805487E8 @ 0x1805487E8
 * Callers:
 *     sub_18038EBE8 @ 0x18038EBE8 (sub_18038EBE8.c)
 *     sub_18038F784 @ 0x18038F784 (sub_18038F784.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1805487E8(DirectUI::Element **a1)
{
  DirectUI::Element *v2; // rcx
  int result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = DirectUI::Element::Destroy(v2, 0);
    *a1 = 0LL;
  }
  return result;
}
