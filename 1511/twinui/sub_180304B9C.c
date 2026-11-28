/*
 * XREFs of sub_180304B9C @ 0x180304B9C
 * Callers:
 *     sub_180303228 @ 0x180303228 (sub_180303228.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180304A18 @ 0x180304A18 (sub_180304A18.c)
 */

__int64 sub_180304B9C(__int64 a1, __int64 a2, unsigned int a3, ...)
{
  __int64 *v3; // rdi
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v7; // [rsp+50h] [rbp+20h] BYREF
  __int64 v8; // [rsp+58h] [rbp+28h] BYREF
  unsigned int v9; // [rsp+60h] [rbp+30h] BYREF
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF
  va_list va; // [rsp+68h] [rbp+38h]
  __int64 v12; // [rsp+70h] [rbp+40h] BYREF
  va_list va1; // [rsp+70h] [rbp+40h]
  __int64 *v14; // [rsp+78h] [rbp+48h]
  va_list va2; // [rsp+80h] [rbp+50h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _QWORD);
  v14 = va_arg(va2, __int64 *);
  v9 = a3;
  v8 = a2;
  v3 = v14;
  v7 = 0LL;
  *v14 = 0LL;
  sub_180008184(&v7);
  v4 = sub_180304A18(&v7, &v8, &v9, (__int64 *)va, (__int64 *)va1);
  if ( v4 >= 0 )
  {
    v5 = v7;
    v7 = 0LL;
    *v3 = v5;
  }
  sub_180008184(&v7);
  return (unsigned int)v4;
}
