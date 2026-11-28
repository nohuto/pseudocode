/*
 * XREFs of sub_180324D0C @ 0x180324D0C
 * Callers:
 *     sub_180315468 @ 0x180315468 (sub_180315468.c)
 * Callees:
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_180324E2C @ 0x180324E2C (sub_180324E2C.c)
 */

struct DirectUI::Element *__fastcall sub_180324D0C(__int64 a1, unsigned int a2, DirectUI::Element *a3)
{
  struct DirectUI::Element *result; // rax

  result = (struct DirectUI::Element *)sub_18030A118((__int64)a3);
  if ( result )
  {
    result = DirectUI::Element::GetParent(a3);
    if ( result )
      return (struct DirectUI::Element *)sub_180324E2C(a1, a2, a3);
  }
  return result;
}
