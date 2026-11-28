/*
 * XREFs of sub_18002D034 @ 0x18002D034
 * Callers:
 *     sub_180004BD4 @ 0x180004BD4 (sub_180004BD4.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_18002E0F4 @ 0x18002E0F4 (sub_18002E0F4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18002D034(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // eax
  unsigned int v7; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]

  v6 = sub_18002E0F4(a1, a2, a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      53LL,
      "shell\\twinui\\multitaskingview\\lib\\allupviewdismissalanimationcoordinator.cpp",
      (unsigned int)v6);
    return v7;
  }
  else
  {
    sub_180008134((__int64 *)(a1 + 192), a4);
    if ( *(_BYTE *)(a1 + 160) )
    {
      if ( !*(_QWORD *)(a1 + 192) )
        *(_BYTE *)(a1 + 161) = 1;
    }
    return 0LL;
  }
}
