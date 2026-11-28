/*
 * XREFs of sub_180142DF4 @ 0x180142DF4
 * Callers:
 *     sub_1800B5FB8 @ 0x1800B5FB8 (sub_1800B5FB8.c)
 * Callees:
 *     sub_1800AFAE0 @ 0x1800AFAE0 (sub_1800AFAE0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180142E8C @ 0x180142E8C (sub_180142E8C.c)
 *     sub_1801435A4 @ 0x1801435A4 (sub_1801435A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180142DF4(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(__int64, const IID *, _QWORD *); // rdi
  int v6; // eax
  int v8; // r9d
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  _QWORD **v11; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  sub_1801435A4(&v11);
  v3 = sub_180142E8C(&v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = v3;
    v9 = 98;
LABEL_9:
    sub_1800E45D0(
      (int)retaddr,
      v9,
      (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewvisibilityservice.cpp",
      v8);
    goto LABEL_5;
  }
  v5 = (__int64 (__fastcall *)(__int64, const IID *, _QWORD *))**v11;
  if ( (char *)v5 == (char *)sub_1800AFAE0 )
    v6 = sub_1800AFAE0((__int64)v11, &stru_1805EF4C0, a2);
  else
    v6 = v5((__int64)v11, &stru_1805EF4C0, a2);
  v4 = v6;
  if ( v6 < 0 )
  {
    v8 = v6;
    v9 = 99;
    goto LABEL_9;
  }
LABEL_5:
  sub_1801435A4(&v11);
  return v4;
}
