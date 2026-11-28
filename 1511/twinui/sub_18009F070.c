/*
 * XREFs of sub_18009F070 @ 0x18009F070
 * Callers:
 *     sub_1800BBDE0 @ 0x1800BBDE0 (sub_1800BBDE0.c)
 *     sub_1800FAC80 @ 0x1800FAC80 (sub_1800FAC80.c)
 * Callees:
 *     sub_18009DB30 @ 0x18009DB30 (sub_18009DB30.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18009F070(RTL_SRWLOCK *a1, __int64 a2, _DWORD *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = sub_18009DB30(a1 + 11, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0(retaddr, 35LL, "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp", (unsigned int)v3);
  return v4;
}
