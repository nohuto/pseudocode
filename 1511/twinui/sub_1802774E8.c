/*
 * XREFs of sub_1802774E8 @ 0x1802774E8
 * Callers:
 *     sub_1802758F0 @ 0x1802758F0 (sub_1802758F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180275FA0 @ 0x180275FA0 (sub_180275FA0.c)
 */

__int64 sub_1802774E8(__int64 a1, __int64 a2, int a3, ...)
{
  _QWORD *v3; // rsi
  int v5; // ebx
  __int64 v7; // [rsp+60h] [rbp+20h] BYREF
  __int64 v8; // [rsp+68h] [rbp+28h] BYREF
  __int64 v9; // [rsp+78h] [rbp+38h] BYREF
  va_list va; // [rsp+78h] [rbp+38h]
  __int64 v11; // [rsp+80h] [rbp+40h] BYREF
  va_list va1; // [rsp+80h] [rbp+40h]
  __int64 v13; // [rsp+88h] [rbp+48h] BYREF
  va_list va2; // [rsp+88h] [rbp+48h]
  __int64 v15; // [rsp+90h] [rbp+50h] BYREF
  va_list va3; // [rsp+90h] [rbp+50h]
  __int64 v17; // [rsp+98h] [rbp+58h]
  _QWORD *v18; // [rsp+A0h] [rbp+60h] BYREF
  va_list va4; // [rsp+A0h] [rbp+60h]
  va_list va5; // [rsp+A8h] [rbp+68h] BYREF

  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v13 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v15 = va_arg(va4, _QWORD);
  v17 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v18 = va_arg(va5, _QWORD *);
  v8 = a2;
  v7 = a1;
  v3 = v18;
  v18 = 0LL;
  *v3 = 0LL;
  sub_180008184((__int64 *)va4);
  v5 = sub_180275FA0((__int64 *)va4, &v7, &v8, a3, (__int64 *)va, (__int64 *)va1, (__int64 *)va2, (__int64 *)va3);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v18)(v18, v17, v3);
  sub_180008184((__int64 *)va4);
  return (unsigned int)v5;
}
