/*
 * XREFs of sub_18009F0A0 @ 0x18009F0A0
 * Callers:
 *     sub_1800BBDD0 @ 0x1800BBDD0 (sub_1800BBDD0.c)
 *     sub_1800FABD0 @ 0x1800FABD0 (sub_1800FABD0.c)
 * Callees:
 *     sub_18009D988 @ 0x18009D988 (sub_18009D988.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18009F0A0(RTL_SRWLOCK *a1, int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_18009D988(a1 + 11, a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0(retaddr, 41LL, "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp", (unsigned int)v2);
  return v3;
}
