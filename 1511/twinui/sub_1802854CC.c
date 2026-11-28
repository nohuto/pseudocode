/*
 * XREFs of sub_1802854CC @ 0x1802854CC
 * Callers:
 *     sub_1802849AC @ 0x1802849AC (sub_1802849AC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180284F5C @ 0x180284F5C (sub_180284F5C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802854CC(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 (__fastcall ***v8)(_QWORD, _DWORD *, _QWORD *); // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  sub_180008184((__int64 *)&v8);
  v3 = sub_180284F5C((__int64 *)&v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 747;
LABEL_5:
    sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp", v3);
    goto LABEL_6;
  }
  v3 = (**v8)(v8, dword_1806210A0, a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 748;
    goto LABEL_5;
  }
LABEL_6:
  sub_180008184((__int64 *)&v8);
  return v4;
}
