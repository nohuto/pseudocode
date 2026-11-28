/*
 * XREFs of sub_180037970 @ 0x180037970
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FDDAC @ 0x1800FDDAC (sub_1800FDDAC.c)
 */

__int64 __fastcall sub_180037970(__int64 a1, int a2, int a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = sub_1800FDDAC(a2, 44, 50008, a3, a4);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800E45D0(
      retaddr,
      424LL,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
      (unsigned int)v4);
  return v5;
}
