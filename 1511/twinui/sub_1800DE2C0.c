/*
 * XREFs of sub_1800DE2C0 @ 0x1800DE2C0
 * Callers:
 *     sub_1800DA2D0 @ 0x1800DA2D0 (sub_1800DA2D0.c)
 *     sub_18016DE70 @ 0x18016DE70 (sub_18016DE70.c)
 * Callees:
 *     sub_1800DD2C0 @ 0x1800DD2C0 (sub_1800DD2C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800DE2C0(__int64 a1, __int64 a2, _DWORD *a3, char **a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  *a3 = 1;
  v4 = sub_1800DD2C0(a1, a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 160LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v4);
  return v5;
}
