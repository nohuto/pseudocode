/*
 * XREFs of sub_18002E0F4 @ 0x18002E0F4
 * Callers:
 *     sub_18002A570 @ 0x18002A570 (sub_18002A570.c)
 *     sub_18002D034 @ 0x18002D034 (sub_18002D034.c)
 * Callees:
 *     sub_18002D5E4 @ 0x18002D5E4 (sub_18002D5E4.c)
 *     sub_18002F610 @ 0x18002F610 (sub_18002F610.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18002E0F4(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v6 = sub_18002F610();
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      72LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewdismissalanimationcoordinator.cpp",
      (unsigned int)v6);
    return v7;
  }
  else
  {
    sub_1800B55AC(a1 + 48, a2);
    sub_18002D5E4((__int64 *)(a1 + 88), a3);
    return 0LL;
  }
}
