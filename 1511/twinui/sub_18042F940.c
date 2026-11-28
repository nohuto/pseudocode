/*
 * XREFs of sub_18042F940 @ 0x18042F940
 * Callers:
 *     unknown_libname_429 @ 0x18042E9D8 (unknown_libname_429.c)
 *     unknown_libname_455 @ 0x180438B05 (unknown_libname_455.c)
 * Callees:
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 */

void __fastcall sub_18042F940(int *a1)
{
  if ( *a1 >= 0 )
  {
    sub_18005810C(&stru_18075D890);
    *a1 = -2147024875;
  }
}
