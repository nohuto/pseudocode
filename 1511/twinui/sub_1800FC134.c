/*
 * XREFs of sub_1800FC134 @ 0x1800FC134
 * Callers:
 *     sub_18003E83C @ 0x18003E83C (sub_18003E83C.c)
 *     sub_1800BD720 @ 0x1800BD720 (sub_1800BD720.c)
 *     sub_180124F40 @ 0x180124F40 (sub_180124F40.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 */

volatile signed __int32 **__fastcall sub_1800FC134(volatile signed __int32 **a1, volatile signed __int32 **a2)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v5 = *a2;
    sub_180007414(&v5);
    v5 = *a1;
    *a1 = v2;
    sub_1800FC0EC(&v5);
  }
  return a1;
}
