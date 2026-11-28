/*
 * XREFs of sub_18052A3C0 @ 0x18052A3C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052A3C0(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v6; // rdi
  unsigned int v7; // ebx
  int v8; // edx
  int v9; // eax
  int v10; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+50h] [rbp+18h] BYREF

  *a3 = xmmword_1805EE448;
  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**(_QWORD **)(a1 + 80) + 24LL))(*(_QWORD *)(a1 + 80), &v14);
  v6 = *(_QWORD *)(a1 + 88);
  if ( v6 )
  {
    if ( !a2 )
    {
      v7 = -2147024809;
      v8 = 84;
      goto LABEL_5;
    }
    v13 = 0LL;
    sub_180008184(&v13);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, a2, &v13);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v13 + 176LL))(v13, a3);
      v7 = v9;
      if ( v9 >= 0 )
      {
LABEL_11:
        sub_180008184(&v13);
        goto LABEL_12;
      }
      v10 = 88;
    }
    else
    {
      v10 = 87;
    }
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp", v9);
    goto LABEL_11;
  }
  v7 = -2147019873;
  v8 = 83;
LABEL_5:
  sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp", v7);
LABEL_12:
  sub_180141DD8(&v14);
  return v7;
}
