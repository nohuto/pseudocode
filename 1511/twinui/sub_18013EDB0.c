/*
 * XREFs of sub_18013EDB0 @ 0x18013EDB0
 * Callers:
 *     sub_1800D5928 @ 0x1800D5928 (sub_1800D5928.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FA1B0 @ 0x1800FA1B0 (sub_1800FA1B0.c)
 *     sub_18013EE4C @ 0x18013EE4C (sub_18013EE4C.c)
 *     sub_18013EFDC @ 0x18013EFDC (sub_18013EFDC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013EDB0(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (*v7)(); // rdi
  int v8; // eax
  int v10; // r9d
  int v11; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  int v13; // [rsp+40h] [rbp+8h] BYREF
  __int64 v14; // [rsp+48h] [rbp+10h] BYREF
  __int64 (***v15)(); // [rsp+50h] [rbp+18h] BYREF

  v14 = a2;
  v13 = a1;
  *a4 = 0LL;
  v15 = 0LL;
  sub_18013EFDC(&v15);
  v5 = sub_18013EE4C(&v15, &v13, &v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = v5;
    v11 = 138;
LABEL_9:
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp", v10);
    goto LABEL_5;
  }
  v7 = **v15;
  if ( v7 == sub_1800FA1B0 )
    v8 = sub_1800FA1B0();
  else
    v8 = ((__int64 (__fastcall *)(__int64 (***)(), _DWORD *, _QWORD *))v7)(v15, &dword_1805F6F68, a4);
  v6 = v8;
  if ( v8 < 0 )
  {
    v10 = v8;
    v11 = 139;
    goto LABEL_9;
  }
LABEL_5:
  sub_18013EFDC(&v15);
  return v6;
}
