/*
 * XREFs of sub_1802D53E8 @ 0x1802D53E8
 * Callers:
 *     sub_18030C6F0 @ 0x18030C6F0 (sub_18030C6F0.c)
 *     sub_180312310 @ 0x180312310 (sub_180312310.c)
 *     sub_18034CD00 @ 0x18034CD00 (sub_18034CD00.c)
 *     sub_18045EBF8 @ 0x18045EBF8 (sub_18045EBF8.c)
 *     sub_180488E10 @ 0x180488E10 (sub_180488E10.c)
 *     sub_1804AEA14 @ 0x1804AEA14 (sub_1804AEA14.c)
 *     sub_1804B7CD8 @ 0x1804B7CD8 (sub_1804B7CD8.c)
 *     sub_1805D5150 @ 0x1805D5150 (sub_1805D5150.c)
 *     sub_1805D5548 @ 0x1805D5548 (sub_1805D5548.c)
 *     sub_1805D59A4 @ 0x1805D59A4 (sub_1805D59A4.c)
 *     sub_1805D5CA8 @ 0x1805D5CA8 (sub_1805D5CA8.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_7 @ 0x1802D54F8 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_7.c)
 *     sub_1802D55A0 @ 0x1802D55A0 (sub_1802D55A0.c)
 */

__int64 __fastcall sub_1802D53E8(unsigned int a1, char a2, struct __ExceptionPtr **a3)
{
  struct __ExceptionPtr *v4; // rbp
  struct __ExceptionPtr *v7; // rax
  __int64 v8; // r8
  struct __ExceptionPtr *v9; // rdi
  int v10; // ebx

  v4 = 0LL;
  v7 = (struct __ExceptionPtr *)sub_180056694(0x18uLL);
  v9 = v7;
  if ( v7 )
  {
    LOBYTE(v8) = a2;
    v10 = sub_1802D55A0(v7, a1, v8);
    if ( v10 >= 0 )
    {
      v4 = v9;
      v10 = 0;
    }
    else
    {
      _DeleteExceptionPtr(v9);
    }
    if ( v10 >= 0 )
    {
      *a3 = v4;
      return (unsigned int)v10;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  *a3 = 0LL;
  return (unsigned int)v10;
}
