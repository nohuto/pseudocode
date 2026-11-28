/*
 * XREFs of sub_1800FCF54 @ 0x1800FCF54
 * Callers:
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 * Callees:
 *     sub_180090900 @ 0x180090900 (sub_180090900.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FD02C @ 0x1800FD02C (sub_1800FD02C.c)
 *     sub_1800FD10C @ 0x1800FD10C (sub_1800FD10C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 sub_1800FCF54(int a1, int a2, ...)
{
  _QWORD **v2; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(__int64, __int64, _QWORD *); // rdi
  int v8; // eax
  int v10; // r9d
  int v11; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF
  va_list va; // [rsp+60h] [rbp+18h]
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF
  va_list va1; // [rsp+68h] [rbp+20h]
  __int64 v17; // [rsp+70h] [rbp+28h] BYREF
  va_list va2; // [rsp+70h] [rbp+28h]
  __int64 v19; // [rsp+78h] [rbp+30h] BYREF
  va_list va3; // [rsp+78h] [rbp+30h]
  __int64 v21; // [rsp+80h] [rbp+38h]
  _QWORD **v22; // [rsp+88h] [rbp+40h] BYREF
  va_list va4; // [rsp+88h] [rbp+40h]
  va_list va5; // [rsp+90h] [rbp+48h] BYREF

  va_start(va5, a2);
  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v17 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v19 = va_arg(va4, _QWORD);
  v21 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v22 = va_arg(va5, _QWORD **);
  v2 = v22;
  v22 = 0LL;
  *v2 = 0LL;
  sub_1800FD10C((_QWORD ***)va4);
  v5 = sub_1800FD02C((unsigned int)va4, a1, a2, (unsigned int)va, (__int64)va1, (__int64)va2, (__int64)va3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = v5;
    v11 = 853;
LABEL_9:
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\multitaskingview\\lib\\grid.cpp", v10);
    goto LABEL_5;
  }
  v7 = (__int64 (__fastcall *)(__int64, __int64, _QWORD *))**v22;
  if ( v7 == sub_180090900 )
    v8 = sub_180090900((__int64)v22, (__int64)&unk_1805F7380, v2);
  else
    v8 = v7((__int64)v22, (__int64)&unk_1805F7380, v2);
  v6 = v8;
  if ( v8 < 0 )
  {
    v10 = v8;
    v11 = 854;
    goto LABEL_9;
  }
LABEL_5:
  sub_1800FD10C((_QWORD ***)va4);
  return v6;
}
