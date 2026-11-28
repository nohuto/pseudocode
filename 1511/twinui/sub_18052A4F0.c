/*
 * XREFs of sub_18052A4F0 @ 0x18052A4F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052A4F0(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // rdi
  unsigned int v7; // ebx
  int v8; // edx
  int v9; // eax
  __int64 v10; // rdi
  int v11; // eax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+28h]
  volatile signed __int32 *v14; // [rsp+50h] [rbp+30h] BYREF
  __int64 v15; // [rsp+60h] [rbp+40h] BYREF
  RTL_SRWLOCK *v16; // [rsp+68h] [rbp+48h] BYREF

  *a3 = 1;
  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**(_QWORD **)(a1 + 80) + 24LL))(*(_QWORD *)(a1 + 80), &v16);
  v6 = *(_QWORD *)(a1 + 88);
  if ( !v6 )
  {
    v7 = -2147019873;
    v8 = 65;
LABEL_5:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp", v7);
    goto LABEL_13;
  }
  if ( !a2 )
  {
    v7 = -2147024809;
    v8 = 66;
    goto LABEL_5;
  }
  v15 = 0LL;
  sub_180008184(&v15);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, a2, &v15);
  v7 = v9;
  if ( v9 >= 0 )
  {
    v14 = 0LL;
    v10 = *(_QWORD *)(a1 + 48);
    sub_1800FC0EC(&v14);
    v11 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v10 + 184LL))(v10, &v14);
    v7 = v11;
    if ( v11 >= 0 )
    {
      v7 = 0;
      *a3 = (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, volatile signed __int32 *))(**(_QWORD **)(a1 + 64) + 24LL))(
              *(_QWORD *)(a1 + 64),
              v15,
              v14);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 72, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp", v11);
    }
    sub_1800FC0EC(&v14);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 69, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp", v9);
  }
  sub_180008184(&v15);
LABEL_13:
  sub_180141DD8(&v16);
  return v7;
}
