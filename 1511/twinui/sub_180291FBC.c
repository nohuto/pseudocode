/*
 * XREFs of sub_180291FBC @ 0x180291FBC
 * Callers:
 *     sub_180291B98 @ 0x180291B98 (sub_180291B98.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1802A789C @ 0x1802A789C (sub_1802A789C.c)
 */

__int64 __fastcall sub_180291FBC(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  sub_180008184((__int64 *)(a1 + 48));
  v4 = sub_1802A789C(a2, L"Windows.Internal.ShellExperience.TrayBatteryFlyout", a1 + 48);
  v5 = v4;
  if ( v4 >= 0 )
  {
    sub_1800B2868((__int64 *)(a1 + 56), a1);
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 47, (int)"shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp", v4);
    return v5;
  }
}
