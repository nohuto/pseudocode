/*
 * XREFs of sub_180051A78 @ 0x180051A78
 * Callers:
 *     sub_180058C04 @ 0x180058C04 (sub_180058C04.c)
 *     sub_1804FD7F4 @ 0x1804FD7F4 (sub_1804FD7F4.c)
 * Callees:
 *     sub_180051B90 @ 0x180051B90 (sub_180051B90.c)
 *     sub_180051C38 @ 0x180051C38 (sub_180051C38.c)
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     sub_1800B3BC0 @ 0x1800B3BC0 (sub_1800B3BC0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_180214728 @ 0x180214728 (sub_180214728.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180051A78(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 *v4; // r14
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rcx
  unsigned int v10; // eax
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF
  __int64 v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+38h] [rbp-20h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  v3 = a1;
  *(_QWORD *)a1 = &off_1806090A8;
  *(_WORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 40) = 7LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_WORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 72) = 7LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_WORD *)(a1 + 48) = 0;
  v4 = (__int64 *)(a1 + 88);
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  sub_1800C57DC(&v11);
  v12 = -1LL;
  v13 = -1LL;
  v5 = sub_1800B3BC0(a2, &v11, 0LL);
  if ( v5 < 0 )
  {
    sub_180214728(retaddr, 80LL, "shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp", (unsigned int)v5);
    __debugbreak();
  }
  try
  {
    v7 = sub_180051B90(retaddr, a2, v11);
    if ( !v7 )
      v7 = sub_180051C38(v6, a2, v11);
    sub_1800B1F58(v4);
    *v4 = v7;
  }
  catch ( ... )
  {
    v10 = sub_1801F3FC0();
    sub_1801E60AC(retaddr, 87LL, "shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp", v10);
    v3 = a1;
  }
  v8 = *(_QWORD *)(v3 + 88);
  if ( !v8 || (int)sub_180113F18(v8, 0LL, L"Orientation", v3 + 96) < 0 )
    *(_DWORD *)(v3 + 96) = 0;
  sub_1800C57DC(&v11);
  return v3;
}
