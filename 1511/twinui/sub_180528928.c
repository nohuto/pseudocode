/*
 * XREFs of sub_180528928 @ 0x180528928
 * Callers:
 *     sub_180526EF0 @ 0x180526EF0 (sub_180526EF0.c)
 *     sub_180526FB0 @ 0x180526FB0 (sub_180526FB0.c)
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180528928(__int64 a1, volatile signed __int32 *a2, volatile signed __int32 *a3)
{
  int v6; // edx
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 112) )
  {
    v6 = 277;
LABEL_3:
    v7 = -2147019873;
LABEL_4:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v7);
    return v7;
  }
  if ( (unsigned int)sub_1800C113C(a2, a3) )
  {
    v7 = -2147024809;
    v6 = 278;
    goto LABEL_4;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)(a1 + 48) + 32LL))(
          *(_QWORD *)(a1 + 48),
          a2) )
  {
    v7 = -2147024809;
    v6 = 279;
    goto LABEL_4;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)(a1 + 48) + 32LL))(
          *(_QWORD *)(a1 + 48),
          a3) )
  {
    v7 = -2147024809;
    v6 = 280;
    goto LABEL_4;
  }
  if ( (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48)) == 1 )
  {
    v6 = 281;
    goto LABEL_3;
  }
  return 0LL;
}
