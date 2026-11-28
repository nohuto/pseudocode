/*
 * XREFs of sub_1800BF310 @ 0x1800BF310
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009DB30 @ 0x18009DB30 (sub_18009DB30.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800BF310(RTL_SRWLOCK *a1, int a2, __int64 a3, _DWORD *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0;
  if ( a2 == 1 )
  {
    v4 = sub_18009DB30(a1 + 6, a3, a4);
    v5 = v4;
    if ( v4 >= 0 )
      return 0LL;
    v8 = (unsigned int)v4;
    v7 = 88LL;
  }
  else
  {
    v5 = -2147024809;
    v7 = 87LL;
    v8 = 2147942487LL;
  }
  sub_1800E45D0(retaddr, v7, "shell\\twinui\\apppositioner\\lib\\desktopvisibility.cpp", v8);
  return v5;
}
