/*
 * XREFs of sub_18044EFAC @ 0x18044EFAC
 * Callers:
 *     sub_18044DF8C @ 0x18044DF8C (sub_18044DF8C.c)
 *     sub_18044E434 @ 0x18044E434 (sub_18044E434.c)
 * Callees:
 *     sub_18044EF84 @ 0x18044EF84 (sub_18044EF84.c)
 */

int __fastcall sub_18044EFAC(DirectUI::Element **a1)
{
  int result; // eax

  if ( *a1 )
  {
    result = sub_18044EF84(a1);
    *a1 = 0LL;
  }
  return result;
}
