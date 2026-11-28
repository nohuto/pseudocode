/*
 * XREFs of sub_1803EB870 @ 0x1803EB870
 * Callers:
 *     sub_1803EB9DC @ 0x1803EB9DC (sub_1803EB9DC.c)
 * Callees:
 *     sub_1803EBE28 @ 0x1803EBE28 (sub_1803EBE28.c)
 */

__int64 __fastcall sub_1803EB870(__int64 a1, __int64 a2, bool *a3)
{
  __int64 result; // rax
  int v5; // [rsp+48h] [rbp+20h] BYREF

  result = sub_1803EBE28(a1, a2, &v5);
  if ( (int)result >= 0 )
    *a3 = v5 != 0;
  return result;
}
