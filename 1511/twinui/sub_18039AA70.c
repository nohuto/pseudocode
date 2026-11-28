/*
 * XREFs of sub_18039AA70 @ 0x18039AA70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18039B2B0 @ 0x18039B2B0 (sub_18039B2B0.c)
 *     sub_1805A4828 @ 0x1805A4828 (sub_1805A4828.c)
 */

void __fastcall sub_18039AA70(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-30h] BYREF
  __int64 v3; // [rsp+28h] [rbp-28h]
  __int64 v4; // [rsp+30h] [rbp-20h]
  __int64 v5; // [rsp+38h] [rbp-18h] BYREF
  __int64 v6; // [rsp+40h] [rbp-10h]
  __int64 v7; // [rsp+48h] [rbp-8h]

  if ( *(_BYTE *)(a1 + 231) )
  {
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    sub_1800C57DC((__int64)&v5);
    v6 = -1LL;
    v7 = -1LL;
    sub_18039B2B0(a1, &v5);
    v2 = 0LL;
    v3 = 0LL;
    v4 = 0LL;
    *(_BYTE *)(a1 + 231) = 0;
    sub_1800C57DC((__int64)&v2);
    v3 = -1LL;
    v4 = -1LL;
    sub_18039B2B0(a1, &v2);
    sub_1805A4828(a1 - 568, v5, v2);
    sub_1800C57DC((__int64)&v2);
    sub_1800C57DC((__int64)&v5);
  }
}
