/*
 * XREFs of sub_1803EB5E0 @ 0x1803EB5E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180074EE0 @ 0x180074EE0 (sub_180074EE0.c)
 *     sub_1803EB474 @ 0x1803EB474 (sub_1803EB474.c)
 *     sub_1803EB4DC @ 0x1803EB4DC (sub_1803EB4DC.c)
 */

__int64 __fastcall sub_1803EB5E0(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  sub_1803EB474(v6, a1);
  sub_180074EE0(a1, a2);
  return sub_1803EB4DC(v6, v4);
}
