/*
 * XREFs of sub_180526110 @ 0x180526110
 * Callers:
 *     sub_18003F330 @ 0x18003F330 (sub_18003F330.c)
 * Callees:
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180526110(_QWORD **a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  __int64 *v8; // rcx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  int v10; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 64LL))(a2, &v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 61;
LABEL_3:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp", v4);
    return v5;
  }
  if ( v10
    && (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(*a1)[3] + 24LL))((*a1)[3], a2, *a1[1]) )
  {
    v8 = a1[2];
    if ( !*v8 )
    {
LABEL_13:
      sub_1800C08C0(v8, a2);
      return 0LL;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)*v8 + 160LL))(*v8, &v11);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 71;
      goto LABEL_3;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)a2 + 160LL))(a2, &v12);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 74;
      goto LABEL_3;
    }
    if ( v12 > v11 )
    {
      v8 = a1[2];
      goto LABEL_13;
    }
  }
  return 0LL;
}
