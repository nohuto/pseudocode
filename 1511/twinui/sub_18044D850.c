/*
 * XREFs of sub_18044D850 @ 0x18044D850
 * Callers:
 *     sub_18044D7C6 @ 0x18044D7C6 (sub_18044D7C6.c)
 *     sub_18044DB3F @ 0x18044DB3F (sub_18044DB3F.c)
 * Callees:
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 */

void __fastcall sub_18044D850(int *a1)
{
  if ( *a1 >= 0 )
  {
    sub_18005810C(&stru_18075D8D0);
    *a1 = -2147024875;
  }
}
