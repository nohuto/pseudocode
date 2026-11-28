/*
 * XREFs of sub_18012B858 @ 0x18012B858
 * Callers:
 *     sub_18009A220 @ 0x18009A220 (sub_18009A220.c)
 *     sub_180279BC4 @ 0x180279BC4 (sub_180279BC4.c)
 * Callees:
 *     sub_180096FC0 @ 0x180096FC0 (sub_180096FC0.c)
 *     sub_18012B904 @ 0x18012B904 (sub_18012B904.c)
 *     sub_18012BD70 @ 0x18012BD70 (sub_18012BD70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 sub_18012B858(int a1, int a2, ...)
{
  _QWORD **v2; // rsi
  int v4; // ebx
  __int64 (__fastcall *v5)(__int64, _DWORD *, _QWORD *); // rdi
  int v6; // eax
  int v8; // [rsp+50h] [rbp+20h] BYREF
  __int64 v9; // [rsp+60h] [rbp+30h] BYREF
  va_list va; // [rsp+60h] [rbp+30h]
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF
  va_list va1; // [rsp+68h] [rbp+38h]
  __int64 v13; // [rsp+70h] [rbp+40h] BYREF
  va_list va2; // [rsp+70h] [rbp+40h]
  _DWORD *v15; // [rsp+78h] [rbp+48h]
  _QWORD **v16; // [rsp+80h] [rbp+50h] BYREF
  va_list va3; // [rsp+80h] [rbp+50h]
  va_list va4; // [rsp+88h] [rbp+58h] BYREF

  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v13 = va_arg(va3, _QWORD);
  v15 = va_arg(va3, _DWORD *);
  va_copy(va4, va3);
  v16 = va_arg(va4, _QWORD **);
  v8 = a1;
  v2 = v16;
  v16 = 0LL;
  *v2 = 0LL;
  sub_18012BD70((_QWORD ***)va3);
  v4 = sub_18012B904((unsigned int)va3, (unsigned int)&v8, a2, (unsigned int)va, (__int64)va1, (__int64)va2);
  if ( v4 >= 0 )
  {
    v5 = (__int64 (__fastcall *)(__int64, _DWORD *, _QWORD *))**v16;
    if ( v5 == sub_180096FC0 )
      v6 = sub_180096FC0((__int64)v16, v15, v2);
    else
      v6 = v5((__int64)v16, v15, v2);
    v4 = v6;
  }
  sub_18012BD70((_QWORD ***)va3);
  return (unsigned int)v4;
}
