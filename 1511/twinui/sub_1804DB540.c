/*
 * XREFs of sub_1804DB540 @ 0x1804DB540
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 */

__int64 __fastcall sub_1804DB540(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  v4 = sub_1800C58B0(a1 + 16, a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v4 >= 0 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    sub_1800C57DC((__int64)&v6);
    v7 = -1LL;
    v8 = -1LL;
    sub_1800C57DC(a1 + 40);
    *(_QWORD *)(a1 + 48) = -1LL;
    *(_QWORD *)(a1 + 56) = -1LL;
    v4 = SHELL32_909(a2, a1 + 40, &v6);
    sub_1800C57DC((__int64)&v6);
  }
  return (unsigned int)v4;
}
