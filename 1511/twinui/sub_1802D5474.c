/*
 * XREFs of sub_1802D5474 @ 0x1802D5474
 * Callers:
 *     sub_18045EBF8 @ 0x18045EBF8 (sub_18045EBF8.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     sub_1802D55F0 @ 0x1802D55F0 (sub_1802D55F0.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 */

__int64 __fastcall sub_1802D5474(unsigned int a1, __int64 a2, _QWORD *a3)
{
  void *v4; // rbp
  LPVOID v6; // rax
  void *v7; // rdi
  int v8; // ebx

  v4 = 0LL;
  v6 = sub_180056694(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    v8 = sub_1802D55F0(v6, a1);
    if ( v8 >= 0 )
    {
      v4 = v7;
      v8 = 0;
    }
    else
    {
      sub_1802D5774(v7);
      sub_1800566C0(v7);
    }
    if ( v8 >= 0 )
    {
      *a3 = v4;
      return (unsigned int)v8;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  *a3 = 0LL;
  return (unsigned int)v8;
}
