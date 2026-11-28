/*
 * XREFs of sub_18031CF74 @ 0x18031CF74
 * Callers:
 *     sub_1803162B4 @ 0x1803162B4 (sub_1803162B4.c)
 * Callees:
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180308D70 @ 0x180308D70 (sub_180308D70.c)
 *     sub_180311CE4 @ 0x180311CE4 (sub_180311CE4.c)
 */

__int64 __fastcall sub_18031CF74(__int64 a1)
{
  __int64 v2; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  sub_180311CE4(a1 + 592);
  if ( sub_18030546C(a1) )
  {
    v4 = a1;
    v2 = sub_18030546C(a1);
    sub_180308D70(v2 + 216, (__int64)&v4);
  }
  return 0LL;
}
