/*
 * XREFs of sub_1802A58B4 @ 0x1802A58B4
 * Callers:
 *     sub_1802A5A60 @ 0x1802A5A60 (sub_1802A5A60.c)
 *     sub_1802A5AA0 @ 0x1802A5AA0 (sub_1802A5AA0.c)
 *     sub_1802A5B19 @ 0x1802A5B19 (sub_1802A5B19.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18028EC20 @ 0x18028EC20 (sub_18028EC20.c)
 *     sub_18028FBC8 @ 0x18028FBC8 (sub_18028FBC8.c)
 *     sub_1802A5D20 @ 0x1802A5D20 (sub_1802A5D20.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_1802A58B4(__int64 *a1)
{
  __int64 *v2; // rdi
  __int64 v3; // rcx

  *a1 = (__int64)&off_18066BE90;
  a1[1] = (__int64)off_18066BE70;
  a1[2] = (__int64)off_18066BD50;
  a1[5] = (__int64)off_18066BDE8;
  a1[50] = 0LL;
  v2 = a1 + 51;
  v3 = a1[51];
  if ( v3 )
  {
    sub_1802A5D20(v3);
    sub_180008184(v2);
  }
  sub_180008184(v2);
  sub_18028FBC8((__int64)(a1 + 39));
  sub_18028FBC8((__int64)(a1 + 35));
  sub_1800CE624(a1 + 33);
  sub_18028EC20((__int64)(a1 + 7));
  sub_1800CE624(a1 + 6);
  return sub_180291CE4((__int64)a1);
}
