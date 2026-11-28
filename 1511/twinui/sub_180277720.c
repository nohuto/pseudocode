/*
 * XREFs of sub_180277720 @ 0x180277720
 * Callers:
 *     sub_180279BC4 @ 0x180279BC4 (sub_180279BC4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802762BC @ 0x1802762BC (sub_1802762BC.c)
 */

__int64 sub_180277720(__int128 *a1, ...)
{
  _QWORD *v1; // rsi
  int v3; // ebx
  unsigned __int64 *v5; // [rsp+68h] [rbp+28h] BYREF
  va_list va; // [rsp+68h] [rbp+28h]
  __int128 *v7; // [rsp+70h] [rbp+30h] BYREF
  va_list va1; // [rsp+70h] [rbp+30h]
  volatile signed __int32 *v9; // [rsp+78h] [rbp+38h] BYREF
  va_list va2; // [rsp+78h] [rbp+38h]
  __int64 v11; // [rsp+80h] [rbp+40h] BYREF
  va_list va3; // [rsp+80h] [rbp+40h]
  __int64 v13; // [rsp+88h] [rbp+48h] BYREF
  va_list va4; // [rsp+88h] [rbp+48h]
  __int64 v15; // [rsp+90h] [rbp+50h]
  _QWORD *v16; // [rsp+98h] [rbp+58h] BYREF
  va_list va5; // [rsp+98h] [rbp+58h]
  va_list va6; // [rsp+A0h] [rbp+60h] BYREF

  va_start(va6, a1);
  va_start(va5, a1);
  va_start(va4, a1);
  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v5 = va_arg(va1, unsigned __int64 *);
  va_copy(va2, va1);
  v7 = va_arg(va2, __int128 *);
  va_copy(va3, va2);
  v9 = va_arg(va3, volatile signed __int32 *);
  va_copy(va4, va3);
  v11 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v13 = va_arg(va5, _QWORD);
  v15 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v16 = va_arg(va6, _QWORD *);
  v1 = v16;
  v16 = 0LL;
  *v1 = 0LL;
  sub_180008184((__int64 *)va5);
  v3 = sub_1802762BC(
         (__int64 *)va5,
         a1,
         (unsigned __int64 **)va,
         (__int128 **)va1,
         (volatile signed __int32 **)va2,
         (__int64 *)va3,
         (__int64 *)va4);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v16)(v16, v15, v1);
  sub_180008184((__int64 *)va5);
  return (unsigned int)v3;
}
