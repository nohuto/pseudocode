/*
 * XREFs of sub_18020485C @ 0x18020485C
 * Callers:
 *     sub_1800B6F6C @ 0x1800B6F6C (sub_1800B6F6C.c)
 * Callees:
 *     sub_1800B3980 @ 0x1800B3980 (sub_1800B3980.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

bool __fastcall sub_18020485C(__int64 a1)
{
  bool v1; // bl
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  sub_1800C57DC((__int64)&v4);
  v5 = -1LL;
  v6 = -1LL;
  if ( sub_1800B3980(a1, &v4) >= 0 && (int)QuirkIsEnabledForPackage(v4, a1, 1114112LL, &v7, v4) >= 0 )
    v1 = v7 != 0;
  sub_1800C57DC((__int64)&v4);
  return v1;
}
