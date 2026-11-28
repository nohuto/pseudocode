/*
 * XREFs of sub_1803EE7B4 @ 0x1803EE7B4
 * Callers:
 *     sub_1800BA980 @ 0x1800BA980 (sub_1800BA980.c)
 *     sub_1801DED7C @ 0x1801DED7C (sub_1801DED7C.c)
 *     sub_1803EA190 @ 0x1803EA190 (sub_1803EA190.c)
 *     sub_1803EA208 @ 0x1803EA208 (sub_1803EA208.c)
 *     sub_1803EA73C @ 0x1803EA73C (sub_1803EA73C.c)
 *     sub_1803EAD00 @ 0x1803EAD00 (sub_1803EAD00.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18009E5A0 @ 0x18009E5A0 (sub_18009E5A0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180140CD0 @ 0x180140CD0 (sub_180140CD0.c)
 *     sub_1801E3FB4 @ 0x1801E3FB4 (sub_1801E3FB4.c)
 */

__int64 __fastcall sub_1803EE7B4(RTL_SRWLOCK *a1, volatile signed __int32 **a2, unsigned int a3)
{
  volatile signed __int32 *v3; // rbx
  RTL_SRWLOCK *v7; // rsi
  __int64 v8; // rdx
  int v9; // edi
  char *v10; // rdi
  int v11; // r9d
  int v12; // edx
  char *Ptr; // r8
  int v15; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  volatile signed __int32 *v17; // [rsp+50h] [rbp+8h] BYREF
  char *v18; // [rsp+58h] [rbp+10h] BYREF

  v3 = *a2;
  v17 = *a2;
  sub_180007414(&v17);
  v7 = a1 + 1;
  v9 = sub_1801E3FB4(&a1[1].Ptr, v8, a2, &v18);
  if ( v9 < 0 )
    goto LABEL_4;
  v10 = v18;
  if ( v18 >= a1[2].Ptr )
  {
    v9 = -2147316575;
LABEL_4:
    v11 = v9;
    v12 = 54;
LABEL_5:
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\multitaskingview\\lib\\observablearray.cpp", v11);
    goto LABEL_6;
  }
  sub_180140CD0((volatile signed __int32 **)v7->Ptr + (_QWORD)v18);
  Ptr = (char *)a1[2].Ptr;
  if ( v10 != Ptr - 1 )
    memmove((char *)v7->Ptr + 8 * (_QWORD)v10, (char *)v7->Ptr + 8 * (_QWORD)v10 + 8, 8 * (Ptr - v10) - 8);
  --a1[2].Ptr;
  v15 = sub_18009E5A0(a1, (void (__fastcall *)(__int64, RTL_SRWLOCK *, __int64))sub_18016FBF0, a3, (__int64)v3);
  v9 = v15;
  if ( v15 < 0 )
  {
    v11 = v15;
    v12 = 55;
    goto LABEL_5;
  }
LABEL_6:
  sub_180140CD0(&v17);
  return (unsigned int)v9;
}
