/*
 * XREFs of sub_180424130 @ 0x180424130
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804230F4 @ 0x1804230F4 (sub_1804230F4.c)
 */

__int64 sub_180424130(__int64 a1, __int64 a2, int a3, ...)
{
  __int64 v4; // [rsp+58h] [rbp+10h] BYREF
  int v5; // [rsp+60h] [rbp+18h] BYREF
  __int64 v6; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  __int64 v8; // [rsp+70h] [rbp+28h] BYREF
  va_list va1; // [rsp+70h] [rbp+28h]
  __int64 v10; // [rsp+78h] [rbp+30h] BYREF
  va_list va2; // [rsp+78h] [rbp+30h]
  __int64 v12; // [rsp+80h] [rbp+38h] BYREF
  va_list va3; // [rsp+80h] [rbp+38h]
  __int64 v14; // [rsp+88h] [rbp+40h] BYREF
  va_list va4; // [rsp+88h] [rbp+40h]
  _QWORD *v16; // [rsp+90h] [rbp+48h]
  va_list va5; // [rsp+98h] [rbp+50h] BYREF

  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v6 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v8 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v10 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v12 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v14 = va_arg(va5, _QWORD);
  v16 = va_arg(va5, _QWORD *);
  v5 = a3;
  v4 = a2;
  return sub_1804230F4(v16, &v5, &v4, (__int64 *)va, (__int64 *)va1, (__int64 *)va2, (__int64 *)va3, (__int64 *)va4);
}
