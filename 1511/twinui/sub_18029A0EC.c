/*
 * XREFs of sub_18029A0EC @ 0x18029A0EC
 * Callers:
 *     sub_180299DCC @ 0x180299DCC (sub_180299DCC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1802A789C @ 0x1802A789C (sub_1802A789C.c)
 */

__int64 __fastcall sub_18029A0EC(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  int v5; // eax
  __int64 v6; // rbx
  unsigned int v7; // esi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a1 + 48;
  sub_180008184((__int64 *)(a1 + 48));
  v5 = sub_1802A789C(a2, L"Windows.Internal.ShellExperience.NetworkFlyout", v2);
  v6 = 0LL;
  v7 = v5;
  if ( v5 >= 0 )
  {
    sub_1800B2868((__int64 *)(a1 + 56), a1);
    if ( a1 )
      v6 = a1 + 40;
    *(_QWORD *)(*(_QWORD *)v2 + 352LL) = v6;
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 46, (int)"shell\\twinui\\experiencemanagers\\lib\\networkexperiencemanager.cpp", v5);
    return v7;
  }
}
