/*
 * XREFs of sub_18032E954 @ 0x18032E954
 * Callers:
 *     sub_180340C48 @ 0x180340C48 (sub_180340C48.c)
 *     sub_180340DAC @ 0x180340DAC (sub_180340DAC.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18032F20C @ 0x18032F20C (sub_18032F20C.c)
 *     sub_1805A4828 @ 0x1805A4828 (sub_1805A4828.c)
 */

void __fastcall sub_18032E954(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-30h] BYREF
  __int64 v3; // [rsp+28h] [rbp-28h]
  __int64 v4; // [rsp+30h] [rbp-20h]
  __int64 v5; // [rsp+38h] [rbp-18h] BYREF
  __int64 v6; // [rsp+40h] [rbp-10h]
  __int64 v7; // [rsp+48h] [rbp-8h]

  if ( *(_BYTE *)(a1 + 578) )
  {
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    sub_1800C57DC((__int64)&v5);
    v6 = -1LL;
    v7 = -1LL;
    sub_18032F20C(a1, &v5);
    v2 = 0LL;
    v3 = 0LL;
    v4 = 0LL;
    *(_BYTE *)(a1 + 578) = 0;
    sub_1800C57DC((__int64)&v2);
    v3 = -1LL;
    v4 = -1LL;
    sub_18032F20C(a1, &v2);
    sub_1805A4828(a1, v5, v2);
    sub_1800C57DC((__int64)&v2);
    sub_1800C57DC((__int64)&v5);
  }
}
