/*
 * XREFs of sub_180305220 @ 0x180305220
 * Callers:
 *     sub_1802D7CD0 @ 0x1802D7CD0 (sub_1802D7CD0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180304CB8 @ 0x180304CB8 (sub_180304CB8.c)
 *     sub_180318DA4 @ 0x180318DA4 (sub_180318DA4.c)
 */

__int64 __fastcall sub_180305220(__int64 a1, int a2, __int64 a3, int a4, _QWORD **a5, __int64 a6, _QWORD *a7)
{
  _QWORD *v7; // r15
  _QWORD **v8; // rbx
  int v9; // r14d
  _QWORD **v10; // rax
  __int64 v12[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v13; // [rsp+90h] [rbp+38h] BYREF
  int v14; // [rsp+98h] [rbp+40h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+48h] BYREF
  int v16; // [rsp+A8h] [rbp+50h] BYREF

  v16 = a4;
  v15 = a3;
  v14 = a2;
  v13 = a1;
  v7 = a7;
  v12[0] = 0LL;
  LODWORD(a7) = 0;
  *v7 = 0LL;
  sub_180304CB8((__int64 *)&a5, &v16, &v13, &v14, &v15, &a7, v12, &a6);
  v8 = a5;
  if ( a5 )
  {
    v9 = sub_180318DA4(a5);
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD *, _QWORD, __int64))(*v8[25] + 128LL))(v8[25], 0LL, 255LL);
      v10 = v8;
      v8 = 0LL;
      if ( v10 )
        ++v10;
      *v7 = v10;
    }
    if ( v8 )
      ((void (__fastcall *)(_QWORD **))(*v8)[2])(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
