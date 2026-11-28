/*
 * XREFs of sub_180529570 @ 0x180529570
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009D988 @ 0x18009D988 (sub_18009D988.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180529570(RTL_SRWLOCK *a1, int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_18009D988(a1 + 5, a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0(
      (int)retaddr,
      117,
      (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
      v2);
  return v3;
}
