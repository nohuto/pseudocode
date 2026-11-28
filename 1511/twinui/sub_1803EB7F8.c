/*
 * XREFs of sub_1803EB7F8 @ 0x1803EB7F8
 * Callers:
 *     sub_1803EB9DC @ 0x1803EB9DC (sub_1803EB9DC.c)
 *     sub_1803EBC74 @ 0x1803EBC74 (sub_1803EBC74.c)
 *     sub_1803EBFC8 @ 0x1803EBFC8 (sub_1803EBFC8.c)
 * Callees:
 *     sub_1803EBE28 @ 0x1803EBE28 (sub_1803EBE28.c)
 */

__int64 __fastcall sub_1803EB7F8(__int64 a1, __int64 a2, float *a3)
{
  __int64 result; // rax
  int v5; // [rsp+48h] [rbp+20h] BYREF

  result = sub_1803EBE28(a1, a2, &v5);
  if ( (int)result >= 0 )
  {
    result = (unsigned int)v5;
    *a3 = (float)v5 / 100.0;
  }
  return result;
}
