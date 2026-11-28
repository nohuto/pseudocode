/*
 * XREFs of sub_18023CA10 @ 0x18023CA10
 * Callers:
 *     sub_180244670 @ 0x180244670 (sub_180244670.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18024635C @ 0x18024635C (sub_18024635C.c)
 *     sub_1802533C4 @ 0x1802533C4 (sub_1802533C4.c)
 *     sub_18025AA74 @ 0x18025AA74 (sub_18025AA74.c)
 */

void __fastcall sub_18023CA10(_QWORD *a1)
{
  IStream *v2; // rcx
  __int64 v3; // [rsp+20h] [rbp-20h] BYREF
  __int64 v4; // [rsp+28h] [rbp-18h]
  __int64 v5; // [rsp+30h] [rbp-10h]
  __int64 v6; // [rsp+50h] [rbp+10h] BYREF

  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  sub_1800C57DC((__int64)&v3);
  v2 = (IStream *)a1[1];
  v4 = -1LL;
  v5 = -1LL;
  if ( (int)sub_1802533C4(v2) >= 0 )
  {
    v6 = 0LL;
    sub_180008184(&v6);
    if ( (int)sub_18024635C(*a1, &v6) >= 0 )
      sub_18025AA74(v6, v3);
    sub_180008184(&v6);
  }
  sub_1800C57DC((__int64)&v3);
}
