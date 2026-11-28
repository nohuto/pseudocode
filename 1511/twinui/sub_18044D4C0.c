/*
 * XREFs of sub_18044D4C0 @ 0x18044D4C0
 * Callers:
 *     sub_18044EF84 @ 0x18044EF84 (sub_18044EF84.c)
 *     sub_1804A560C @ 0x1804A560C (sub_1804A560C.c)
 *     sub_1804D6030 @ 0x1804D6030 (sub_1804D6030.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18044D4C0(DirectUI::Element **a1)
{
  DirectUI::Element *v1; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    LODWORD(v1) = DirectUI::Element::Destroy(v1, 1);
  }
  return (int)v1;
}
