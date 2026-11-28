/*
 * XREFs of sub_180287914 @ 0x180287914
 * Callers:
 *     sub_1802849AC @ 0x1802849AC (sub_1802849AC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802870A0 @ 0x1802870A0 (sub_1802870A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180287914(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, _DWORD *, _QWORD *); // [rsp+68h] [rbp+20h] BYREF

  v11 = a2;
  v10 = a1;
  *a4 = 0LL;
  v12 = 0LL;
  sub_180008184((__int64 *)&v12);
  v5 = sub_1802870A0(&v12, &v10, &v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 750;
LABEL_5:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp", v5);
    goto LABEL_6;
  }
  v5 = (**v12)(v12, dword_1806210B0, a4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 751;
    goto LABEL_5;
  }
LABEL_6:
  sub_180008184((__int64 *)&v12);
  return v6;
}
