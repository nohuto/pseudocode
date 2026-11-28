/*
 * XREFs of sub_1805027F4 @ 0x1805027F4
 * Callers:
 *     sub_180502B54 @ 0x180502B54 (sub_180502B54.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_180215DA0 @ 0x180215DA0 (sub_180215DA0.c)
 */

__int64 __fastcall sub_1805027F4(__int64 a1)
{
  int v2; // ebx
  __int64 v4[3]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v5[3]; // [rsp+38h] [rbp-18h] BYREF

  memset(v5, 0, sizeof(v5));
  v2 = sub_1801EF84C((__int64)v5, (HMODULE)&_ImageBase, 998LL);
  if ( v2 >= 0 )
  {
    v2 = sub_180215DA0(*(_QWORD *)(a1 + 104), 0x3E6u, v5[0], 1);
    if ( v2 >= 0 )
    {
      memset(v4, 0, sizeof(v4));
      v2 = sub_1801EF84C((__int64)v4, (HMODULE)&_ImageBase, 999LL);
      if ( v2 >= 0 )
        v2 = sub_180215DA0(*(_QWORD *)(a1 + 104), 0x3E7u, v4[0], 2);
      sub_1800C57DC((__int64)v4);
    }
  }
  sub_1800C57DC((__int64)v5);
  return (unsigned int)v2;
}
