/*
 * XREFs of sub_18009E570 @ 0x18009E570
 * Callers:
 *     sub_1800BBDF0 @ 0x1800BBDF0 (sub_1800BBDF0.c)
 *     sub_1800FAFD0 @ 0x1800FAFD0 (sub_1800FAFD0.c)
 * Callees:
 *     sub_18009D988 @ 0x18009D988 (sub_18009D988.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18009E570(RTL_SRWLOCK *a1, int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_18009D988(a1 + 5, a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0(retaddr, 29LL, "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp", (unsigned int)v2);
  return v3;
}
