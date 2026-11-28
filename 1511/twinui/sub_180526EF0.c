/*
 * XREFs of sub_180526EF0 @ 0x180526EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC184 @ 0x1800FC184 (sub_1800FC184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180528928 @ 0x180528928 (sub_180528928.c)
 */

__int64 __fastcall sub_180526EF0(__int64 a1, volatile signed __int32 *a2, volatile signed __int32 *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  int v9; // r9d
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v6 = sub_180528928();
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 336;
LABEL_9:
    v9 = v6;
    goto LABEL_10;
  }
  if ( *(_QWORD *)(a1 + 56) )
  {
    v7 = -2147019873;
    v8 = 337;
    v9 = -2147019873;
LABEL_10:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v9);
    return v7;
  }
  if ( (unsigned int)sub_1800C113C(a2, *(volatile signed __int32 **)(a1 + 104)) )
    sub_1800FC184((volatile signed __int32 **)(a1 + 104), a3);
  v6 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)(a1 + 48) + 64LL))(
         *(_QWORD *)(a1 + 48),
         a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 342;
    goto LABEL_9;
  }
  return v7;
}
