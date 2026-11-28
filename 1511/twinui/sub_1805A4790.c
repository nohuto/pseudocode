/*
 * XREFs of sub_1805A4790 @ 0x1805A4790
 * Callers:
 *     sub_18039D320 @ 0x18039D320 (sub_18039D320.c)
 *     sub_1805A4560 @ 0x1805A4560 (sub_1805A4560.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 */

__int64 __fastcall sub_1805A4790(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-18h]

  *a3 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( a2 == 1 )
    v4 = sub_1801EF84C((__int64)&v8, (HMODULE)&_ImageBase, 4167LL, a1);
  else
    v4 = sub_1801EF84C((__int64)&v8, (HMODULE)&_ImageBase, 4166LL, a1, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = v8;
    v8 = 0LL;
    v10 = 0LL;
    v9 = 0LL;
    *a3 = v6;
  }
  sub_1800C57DC((__int64)&v8);
  return v5;
}
