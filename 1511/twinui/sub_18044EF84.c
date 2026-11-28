/*
 * XREFs of sub_18044EF84 @ 0x18044EF84
 * Callers:
 *     sub_18044D8DC @ 0x18044D8DC (sub_18044D8DC.c)
 *     sub_18044D8E8 @ 0x18044D8E8 (sub_18044D8E8.c)
 *     sub_18044DF8C @ 0x18044DF8C (sub_18044DF8C.c)
 *     sub_18044EFAC @ 0x18044EFAC (sub_18044EFAC.c)
 *     sub_18044F628 @ 0x18044F628 (sub_18044F628.c)
 * Callees:
 *     sub_18044D4C0 @ 0x18044D4C0 (sub_18044D4C0.c)
 */

int __fastcall sub_18044EF84(DirectUI::Element **a1)
{
  DirectUI::Element *v1; // rax
  DirectUI::Element *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  if ( *a1 )
  {
    v3 = *a1;
    LODWORD(v1) = sub_18044D4C0(&v3);
  }
  return (int)v1;
}
