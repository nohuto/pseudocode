/*
 * XREFs of sub_18023D81C @ 0x18023D81C
 * Callers:
 *     sub_180244790 @ 0x180244790 (sub_180244790.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18023F280 @ 0x18023F280 (sub_18023F280.c)
 *     sub_18023FCB0 @ 0x18023FCB0 (sub_18023FCB0.c)
 *     sub_180246064 @ 0x180246064 (sub_180246064.c)
 *     sub_18025C010 @ 0x18025C010 (sub_18025C010.c)
 */

void __fastcall sub_18023D81C(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // [rsp+20h] [rbp-30h] BYREF
  __int64 v5; // [rsp+28h] [rbp-28h]
  __int64 v6; // [rsp+30h] [rbp-20h]
  __int64 v7; // [rsp+38h] [rbp-18h] BYREF
  __int64 v8; // [rsp+40h] [rbp-10h]
  __int64 v9; // [rsp+48h] [rbp-8h]

  if ( (int)sub_180246064(*a1) >= 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    sub_1800C57DC((__int64)&v7);
    v2 = *a1 + 96LL;
    v8 = -1LL;
    v9 = -1LL;
    if ( (int)sub_18023FCB0(v2, &v7) >= 0 )
    {
      v4 = 0LL;
      v5 = 0LL;
      v6 = 0LL;
      sub_1800C57DC((__int64)&v4);
      v3 = *a1 + 96LL;
      v5 = -1LL;
      v6 = -1LL;
      if ( (int)sub_18023F280(v3, &v4) >= 0 )
        sub_18025C010(*(_QWORD *)(*a1 + 608LL), v7, v4);
      sub_1800C57DC((__int64)&v4);
    }
    sub_1800C57DC((__int64)&v7);
  }
}
