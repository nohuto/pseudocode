/*
 * XREFs of sub_180141E00 @ 0x180141E00
 * Callers:
 *     sub_1800D5928 @ 0x1800D5928 (sub_1800D5928.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC29C @ 0x1800FC29C (sub_1800FC29C.c)
 *     sub_1800FD738 @ 0x1800FD738 (sub_1800FD738.c)
 *     sub_180141EA4 @ 0x180141EA4 (sub_180141EA4.c)
 */

__int64 sub_180141E00(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, ...)
{
  volatile signed __int32 *v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v11; // [rsp+60h] [rbp+20h] BYREF
  __int64 v12; // [rsp+68h] [rbp+28h] BYREF
  __int64 v13; // [rsp+70h] [rbp+30h] BYREF
  __int64 v14; // [rsp+78h] [rbp+38h] BYREF
  __int64 v15; // [rsp+88h] [rbp+48h] BYREF
  va_list va; // [rsp+88h] [rbp+48h]
  __int64 v17; // [rsp+90h] [rbp+50h]
  volatile signed __int32 *v18; // [rsp+98h] [rbp+58h] BYREF
  va_list va1; // [rsp+98h] [rbp+58h]
  va_list va2; // [rsp+A0h] [rbp+60h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v15 = va_arg(va1, _QWORD);
  v17 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v18 = va_arg(va2, volatile signed __int32 *);
  v14 = a4;
  v13 = a3;
  v12 = a2;
  v11 = a1;
  v5 = v18;
  v18 = 0LL;
  *(_QWORD *)v5 = 0LL;
  sub_1800FD738((volatile signed __int32 **)va1);
  v6 = sub_180141EA4(
         (unsigned int)va1,
         (unsigned int)&v11,
         (unsigned int)&v12,
         (unsigned int)&v13,
         (__int64)&v14,
         (__int64)&a5,
         (__int64)va);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 517;
LABEL_6:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v6);
    goto LABEL_3;
  }
  v6 = sub_1800FC29C((__int64)v18, dword_1805F7560, v5);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 518;
    goto LABEL_6;
  }
LABEL_3:
  sub_1800FD738((volatile signed __int32 **)va1);
  return v7;
}
