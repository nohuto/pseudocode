/*
 * XREFs of sub_1805C3030 @ 0x1805C3030
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1805BDAD4 @ 0x1805BDAD4 (sub_1805BDAD4.c)
 *     sub_1805C1C10 @ 0x1805C1C10 (sub_1805C1C10.c)
 *     sub_1805C4F18 @ 0x1805C4F18 (sub_1805C4F18.c)
 *     sub_1805C4F48 @ 0x1805C4F48 (sub_1805C4F48.c)
 */

__int64 sub_1805C3030(int a1, unsigned int a2, unsigned int a3, ...)
{
  __int64 *v3; // rsi
  unsigned int v5; // edi
  __int64 *v6; // rax
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rcx
  __int64 v10; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v11[192]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v12[208]; // [rsp+108h] [rbp+0h] BYREF
  int v13; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v14; // [rsp+200h] [rbp+F8h] BYREF
  va_list va; // [rsp+200h] [rbp+F8h]
  __int64 *v16; // [rsp+208h] [rbp+100h] BYREF
  va_list va1; // [rsp+208h] [rbp+100h]
  va_list va2; // [rsp+210h] [rbp+108h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, __int64 *);
  v13 = a1;
  v3 = v16;
  v5 = 0;
  *v16 = 0LL;
  sub_1805C4F48(v12, a3);
  sub_1805C4F18(v11, a2);
  v6 = sub_1805BDAD4((__int64 **)va1, &v13, (int)v12, (int)v11, (__int64 *)va);
  v7 = *v6;
  *v6 = 0LL;
  v8 = (volatile signed __int32 *)v16;
  v10 = v7;
  if ( v16 )
  {
    v16 = 0LL;
    sub_1805C1C10(v8);
  }
  if ( v7 )
  {
    v10 = 0LL;
    *v3 = v7;
  }
  else
  {
    v5 = -2147024882;
  }
  sub_180008184(&v10);
  return v5;
}
