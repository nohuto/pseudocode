/*
 * XREFs of sub_180038610 @ 0x180038610
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FDDAC @ 0x1800FDDAC (sub_1800FDDAC.c)
 */

__int64 __fastcall sub_180038610(__int64 a1, int a2, int a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = sub_1800FDDAC(a2, 31, 50007, a3, a4);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800E45D0(
      retaddr,
      259LL,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
      (unsigned int)v4);
  return v5;
}
