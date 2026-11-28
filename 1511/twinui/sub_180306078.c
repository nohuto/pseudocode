/*
 * XREFs of sub_180306078 @ 0x180306078
 * Callers:
 *     sub_1802DB580 @ 0x1802DB580 (sub_1802DB580.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180305E60 @ 0x180305E60 (sub_180305E60.c)
 *     sub_180318DA4 @ 0x180318DA4 (sub_180318DA4.c)
 */

__int64 __fastcall sub_180306078(__int64 a1, int a2, __int64 a3, int a4, _QWORD *a5, _QWORD **a6, _QWORD *a7)
{
  _QWORD *v7; // r15
  __int64 v8; // rcx
  _QWORD **v9; // rbx
  int v10; // r14d
  _QWORD **v11; // rax
  __int64 v13[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v14; // [rsp+90h] [rbp+38h] BYREF
  int v15; // [rsp+98h] [rbp+40h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+48h] BYREF
  int v17; // [rsp+A8h] [rbp+50h] BYREF

  v17 = a4;
  v16 = a3;
  v15 = a2;
  v14 = a1;
  v7 = a7;
  v13[0] = 0LL;
  LODWORD(a7) = 0;
  *v7 = 0LL;
  if ( (a4 & 0x400) != 0 )
  {
    v8 = *a5 - 0x40D29F40E6E431FELL;
    if ( *a5 == 0x40D29F40E6E431FELL )
      v8 = a5[1] - 0x3FF51040D40BE484LL;
    LODWORD(a7) = v8 != 0;
  }
  sub_180305E60((__int64 *)&a6, &v17, &v14, &v15, &v16, &a7, v13);
  v9 = a6;
  if ( a6 )
  {
    v10 = sub_180318DA4(a6);
    if ( v10 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD *, __int64, __int64))(*v9[25] + 128LL))(v9[25], 1LL, 255LL);
      v11 = v9;
      v9 = 0LL;
      if ( v11 )
        ++v11;
      *v7 = v11;
    }
    if ( v9 )
      ((void (__fastcall *)(_QWORD **))(*v9)[2])(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
