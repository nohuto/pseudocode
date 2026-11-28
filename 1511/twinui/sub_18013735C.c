/*
 * XREFs of sub_18013735C @ 0x18013735C
 * Callers:
 *     sub_180137294 @ 0x180137294 (sub_180137294.c)
 * Callees:
 *     sub_18005B7CC @ 0x18005B7CC (sub_18005B7CC.c)
 */

char sub_18013735C(int a1, int a2, int a3, int a4, char a5, __int64 a6, ...)
{
  int v7; // [rsp+20h] [rbp-38h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, a6);
  if ( !a5 )
    sub_18005B7CC(a1, a2, a3, a4, v7, retaddr, 3, a4, a6, (__int64)va);
  return a5;
}
