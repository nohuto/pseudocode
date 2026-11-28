/*
 * XREFs of sub_180525CD0 @ 0x180525CD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BD310 @ 0x1800BD310 (sub_1800BD310.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180525CD0(_QWORD *a1, __int64 a2, volatile signed __int32 **a3)
{
  __int64 v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  volatile signed __int32 *v10; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v13; // [rsp+40h] [rbp+8h] BYREF

  if ( a3 )
    *a3 = 0LL;
  v6 = a1[3];
  v13 = 0LL;
  sub_1800FC0EC(&v13);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, volatile signed __int32 **))(*(_QWORD *)v6 + 24LL))(
         v6,
         a2,
         dword_1805F7B08,
         &v13);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 66;
LABEL_7:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp", v7);
    goto LABEL_11;
  }
  v7 = sub_1800BD310(a1, (__int64)v13);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 67;
    goto LABEL_7;
  }
  if ( a3 )
  {
    v10 = v13;
    v13 = 0LL;
    *a3 = v10;
  }
  v8 = 0;
LABEL_11:
  sub_1800FC0EC(&v13);
  return v8;
}
