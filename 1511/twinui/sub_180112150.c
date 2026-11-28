/*
 * XREFs of sub_180112150 @ 0x180112150
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180111238 @ 0x180111238 (sub_180111238.c)
 *     sub_180111418 @ 0x180111418 (sub_180111418.c)
 *     sub_180111498 @ 0x180111498 (sub_180111498.c)
 *     sub_18011194C @ 0x18011194C (sub_18011194C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_180518B30 @ 0x180518B30 (sub_180518B30.c)
 *     sub_18051ACE0 @ 0x18051ACE0 (sub_18051ACE0.c)
 */

__int64 __fastcall sub_180112150(__int64 a1)
{
  __int64 v1; // rsi
  int v3; // edi
  int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // edi
  int v8; // eax
  int v9; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1 - 32;
  if ( (unsigned __int8)sub_180111418(a1 - 32) && (v8 = sub_180518B30(), v3 = v8, v8 < 0) )
    sub_1800E45D0((int)retaddr, 715, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp", v8);
  else
    v3 = 0;
  if ( v3 < 0 )
    sub_180145174(
      retaddr,
      171LL,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (unsigned int)v3);
  if ( *(_DWORD *)(a1 + 672) == 5 && (v4 = sub_18051ACE0(*(unsigned int *)(a1 + 128)), v6 = v4, v4 < 0) )
  {
    v9 = 176;
  }
  else
  {
    v4 = sub_18011194C(v1, *(_DWORD *)(a1 + 128));
    v6 = v4;
    if ( v4 >= 0 )
    {
      sub_180111238(v5, *(_DWORD *)(a1 + 128));
      sub_180111498(v1, *(_DWORD *)(a1 + 128));
      return 0LL;
    }
    v9 = 184;
  }
  sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp", v4);
  return v6;
}
