/*
 * XREFs of sub_180125590 @ 0x180125590
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009DB30 @ 0x18009DB30 (sub_18009DB30.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180125590(RTL_SRWLOCK *a1, __int64 a2, _DWORD *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = sub_18009DB30(a1 + 5, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0(
      (int)retaddr,
      112,
      (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
      v3);
  return v4;
}
