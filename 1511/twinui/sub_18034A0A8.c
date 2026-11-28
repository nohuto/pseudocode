/*
 * XREFs of sub_18034A0A8 @ 0x18034A0A8
 * Callers:
 *     sub_1803493F8 @ 0x1803493F8 (sub_1803493F8.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_18034A868 @ 0x18034A868 (sub_18034A868.c)
 */

__int64 __fastcall sub_18034A0A8(unsigned int a1, __int64 a2, _QWORD *a3)
{
  void *v4; // rbp
  _DWORD *v6; // rax
  void *v7; // rdi
  int v8; // ebx

  v4 = 0LL;
  v6 = sub_180056694(0x18uLL);
  v7 = v6;
  if ( !v6 )
  {
    v8 = -2147024882;
    goto LABEL_3;
  }
  *v6 &= 0x80000000;
  *((_QWORD *)v6 + 1) = 0LL;
  *((_QWORD *)v6 + 2) = 0LL;
  if ( a1 > 0xFFFFFFF )
  {
    v8 = -2147024809;
LABEL_11:
    sub_1802D5774((__int64)v7);
    sub_1800566C0(v7);
    goto LABEL_13;
  }
  if ( a1 <= 2 )
    v8 = 0;
  else
    v8 = sub_18034A868(v6, a1);
  if ( v8 < 0 )
    goto LABEL_11;
  v4 = v7;
  v8 = 0;
LABEL_13:
  if ( v8 >= 0 )
  {
    *a3 = v4;
    return (unsigned int)v8;
  }
LABEL_3:
  *a3 = 0LL;
  return (unsigned int)v8;
}
