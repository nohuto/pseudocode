/*
 * XREFs of sub_1803EB5A0 @ 0x1803EB5A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006B1C0 @ 0x18006B1C0 (sub_18006B1C0.c)
 *     sub_1803EB474 @ 0x1803EB474 (sub_1803EB474.c)
 *     sub_1803EB4DC @ 0x1803EB4DC (sub_1803EB4DC.c)
 */

__int64 __fastcall sub_1803EB5A0(__int64 a1)
{
  __int64 v2; // rdx
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  sub_1803EB474(v4, a1);
  sub_18006B1C0(a1);
  return sub_1803EB4DC(v4, v2);
}
