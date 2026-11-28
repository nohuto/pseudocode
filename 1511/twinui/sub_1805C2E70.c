/*
 * XREFs of sub_1805C2E70 @ 0x1805C2E70
 * Callers:
 *     sub_1802D84E0 @ 0x1802D84E0 (sub_1802D84E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1805BDAD4 @ 0x1805BDAD4 (sub_1805BDAD4.c)
 *     sub_1805C1C10 @ 0x1805C1C10 (sub_1805C1C10.c)
 *     sub_1805C4E40 @ 0x1805C4E40 (sub_1805C4E40.c)
 *     sub_1805C54B4 @ 0x1805C54B4 (sub_1805C54B4.c)
 */

__int64 sub_1805C2E70(int a1, __int64 a2, __int64 a3, ...)
{
  __int64 *v3; // rsi
  unsigned int v4; // ebx
  __int64 *v5; // rax
  __int64 v6; // rdi
  volatile signed __int32 *v7; // rcx
  __int64 v9; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v10[160]; // [rsp+48h] [rbp-C0h] BYREF
  int v11; // [rsp+E8h] [rbp-20h]
  _BYTE v12[160]; // [rsp+108h] [rbp+0h] BYREF
  int v13; // [rsp+1A8h] [rbp+A0h]
  int v14; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v15; // [rsp+200h] [rbp+F8h] BYREF
  va_list va; // [rsp+200h] [rbp+F8h]
  __int64 *v17; // [rsp+208h] [rbp+100h] BYREF
  va_list va1; // [rsp+208h] [rbp+100h]
  va_list va2; // [rsp+210h] [rbp+108h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, __int64 *);
  v14 = a1;
  v3 = v17;
  v4 = 0;
  *v17 = 0LL;
  sub_1805C4E40(v10);
  v11 = 1;
  v10[120] = 0;
  sub_1805C54B4(v10);
  sub_1805C4E40(v12);
  v13 = 5;
  v5 = sub_1805BDAD4((__int64 **)va1, &v14, (int)v10, (int)v12, (__int64 *)va);
  v6 = *v5;
  *v5 = 0LL;
  v7 = (volatile signed __int32 *)v17;
  v9 = v6;
  if ( v17 )
  {
    v17 = 0LL;
    sub_1805C1C10(v7);
  }
  if ( v6 )
  {
    v9 = 0LL;
    *v3 = v6;
  }
  else
  {
    v4 = -2147024882;
  }
  sub_180008184(&v9);
  return v4;
}
