/*
 * XREFs of sub_1804DB5F0 @ 0x1804DB5F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 */

__int64 __fastcall sub_1804DB5F0(__int64 a1, __int64 a2, int a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  v6 = sub_1800C58B0(a1 + 64, a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    sub_1800C57DC((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    sub_1800C57DC(a1 + 88);
    *(_QWORD *)(a1 + 96) = -1LL;
    *(_QWORD *)(a1 + 104) = -1LL;
    v6 = SHELL32_909(a2, a1 + 88, &v8);
    if ( v6 >= 0 )
      *(_DWORD *)(a1 + 112) = a3;
    sub_1800C57DC((__int64)&v8);
  }
  return (unsigned int)v6;
}
