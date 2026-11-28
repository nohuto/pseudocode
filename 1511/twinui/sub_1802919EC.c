/*
 * XREFs of sub_1802919EC @ 0x1802919EC
 * Callers:
 *     sub_180291724 @ 0x180291724 (sub_180291724.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1802A789C @ 0x1802A789C (sub_1802A789C.c)
 */

__int64 __fastcall sub_1802919EC(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a1 + 32;
  sub_180008184((__int64 *)(a1 + 32));
  v4 = sub_1802A789C(a2, L"Windows.Internal.ShellExperience.TrayClockFlyout", v2);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 36, (int)"shell\\twinui\\experiencemanagers\\lib\\trayclockflyoutexperience.cpp", v4);
  return v5;
}
