/*
 * XREFs of sub_1800FD75C @ 0x1800FD75C
 * Callers:
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 *     sub_1803E96D8 @ 0x1803E96D8 (sub_1803E96D8.c)
 * Callees:
 *     sub_180063CB0 @ 0x180063CB0 (sub_180063CB0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FD828 @ 0x1800FD828 (sub_1800FD828.c)
 *     sub_1800FD908 @ 0x1800FD908 (sub_1800FD908.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 sub_1800FD75C(int a1, int a2, __int64 a3, __int64 a4, char a5, char a6, ...)
{
  _QWORD **v6; // rsi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(__int64, __int64, _QWORD *); // rdi
  int v11; // eax
  int v13; // r9d
  int v14; // edx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  int v16; // [rsp+60h] [rbp+20h] BYREF
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF
  __int64 v18; // [rsp+78h] [rbp+38h] BYREF
  __int64 v19; // [rsp+90h] [rbp+50h] BYREF
  va_list va; // [rsp+90h] [rbp+50h]
  __int64 v21; // [rsp+98h] [rbp+58h]
  _QWORD **v22; // [rsp+A0h] [rbp+60h] BYREF
  va_list va1; // [rsp+A0h] [rbp+60h]
  va_list va2; // [rsp+A8h] [rbp+68h] BYREF

  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v19 = va_arg(va1, _QWORD);
  v21 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v22 = va_arg(va2, _QWORD **);
  v18 = a4;
  v17 = a3;
  v16 = a1;
  v6 = v22;
  v22 = 0LL;
  *v6 = 0LL;
  sub_1800FD908((_QWORD ***)va1);
  v8 = sub_1800FD828(
         (unsigned int)va1,
         (unsigned int)&v16,
         a2,
         (unsigned int)&v17,
         (__int64)&v18,
         (__int64)&a5,
         (__int64)&a6,
         (__int64)va);
  v9 = v8;
  if ( v8 < 0 )
  {
    v13 = v8;
    v14 = 1150;
LABEL_9:
    sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\multitaskingview\\lib\\frame.cpp", v13);
    goto LABEL_5;
  }
  v10 = (__int64 (__fastcall *)(__int64, __int64, _QWORD *))**v22;
  if ( v10 == sub_180063CB0 )
    v11 = sub_180063CB0((__int64)v22, (__int64)&unk_1805F8070, v6);
  else
    v11 = v10((__int64)v22, (__int64)&unk_1805F8070, v6);
  v9 = v11;
  if ( v11 < 0 )
  {
    v13 = v11;
    v14 = 1151;
    goto LABEL_9;
  }
LABEL_5:
  sub_1800FD908((_QWORD ***)va1);
  return v9;
}
