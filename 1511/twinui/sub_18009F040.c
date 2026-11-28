/*
 * XREFs of sub_18009F040 @ 0x18009F040
 * Callers:
 *     sub_1800BBB90 @ 0x1800BBB90 (sub_1800BBB90.c)
 *     sub_1800FB0A0 @ 0x1800FB0A0 (sub_1800FB0A0.c)
 * Callees:
 *     sub_18009DB30 @ 0x18009DB30 (sub_18009DB30.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18009F040(RTL_SRWLOCK *a1, __int64 a2, _DWORD *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = sub_18009DB30(a1 + 5, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0(retaddr, 23LL, "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp", (unsigned int)v3);
  return v4;
}
