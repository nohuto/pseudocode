/*
 * XREFs of sub_18027759C @ 0x18027759C
 * Callers:
 *     sub_1802759F0 @ 0x1802759F0 (sub_1802759F0.c)
 * Callees:
 *     sub_180275C58 @ 0x180275C58 (sub_180275C58.c)
 *     sub_1802760AC @ 0x1802760AC (sub_1802760AC.c)
 *     sub_180277DB0 @ 0x180277DB0 (sub_180277DB0.c)
 */

__int64 sub_18027759C(__int64 a1, int a2, ...)
{
  _QWORD *v2; // rdi
  int v4; // ebx
  __int64 v6; // [rsp+60h] [rbp+20h] BYREF
  __int64 v7; // [rsp+70h] [rbp+30h] BYREF
  va_list va; // [rsp+70h] [rbp+30h]
  __int64 v9; // [rsp+78h] [rbp+38h] BYREF
  va_list va1; // [rsp+78h] [rbp+38h]
  __int64 v11; // [rsp+80h] [rbp+40h] BYREF
  va_list va2; // [rsp+80h] [rbp+40h]
  __int64 v13; // [rsp+88h] [rbp+48h] BYREF
  va_list va3; // [rsp+88h] [rbp+48h]
  _DWORD *v15; // [rsp+90h] [rbp+50h]
  _QWORD *v16; // [rsp+98h] [rbp+58h] BYREF
  va_list va4; // [rsp+98h] [rbp+58h]
  va_list va5; // [rsp+A0h] [rbp+60h] BYREF

  va_start(va5, a2);
  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v7 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v9 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v11 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v13 = va_arg(va4, _QWORD);
  v15 = va_arg(va4, _DWORD *);
  va_copy(va5, va4);
  v16 = va_arg(va5, _QWORD *);
  v6 = a1;
  v2 = v16;
  v16 = 0LL;
  *v2 = 0LL;
  sub_180277DB0((_QWORD **)va4);
  v4 = sub_1802760AC((_QWORD **)va4, &v6, a2, (__int64 *)va, (__int64 *)va1, (__int64 *)va2, (__int64 *)va3);
  if ( v4 >= 0 )
    v4 = sub_180275C58((__int64)v16, v15, v2);
  sub_180277DB0((_QWORD **)va4);
  return (unsigned int)v4;
}
