/*
 * XREFs of sub_1803EB834 @ 0x1803EB834
 * Callers:
 *     sub_1803EB908 @ 0x1803EB908 (sub_1803EB908.c)
 *     sub_1803EB9DC @ 0x1803EB9DC (sub_1803EB9DC.c)
 *     sub_1803EBB88 @ 0x1803EBB88 (sub_1803EBB88.c)
 *     sub_1803EBE74 @ 0x1803EBE74 (sub_1803EBE74.c)
 *     sub_1803EBFC8 @ 0x1803EBFC8 (sub_1803EBFC8.c)
 * Callees:
 *     sub_1803EBE28 @ 0x1803EBE28 (sub_1803EBE28.c)
 */

__int64 __fastcall sub_1803EB834(__int64 a1, __int64 a2, double *a3)
{
  __int64 result; // rax
  int v5; // [rsp+48h] [rbp+20h] BYREF

  result = sub_1803EBE28(a1, a2, &v5);
  if ( (int)result >= 0 )
  {
    result = (unsigned int)v5;
    *a3 = (double)v5 / 100.0;
  }
  return result;
}
