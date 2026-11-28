/*
 * XREFs of sub_1804E7900 @ 0x1804E7900
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E7900(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3)
{
  __int64 v6; // r14
  unsigned int v7; // ebx
  int v8; // edx
  int v9; // r9d
  int v11; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v6 = sub_1800C00A0(a2);
  if ( !v6 )
  {
    v7 = -2147019873;
    v8 = 110;
    v9 = -2147019873;
LABEL_3:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", v9);
    return v7;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 48) + 24LL))(
          *(_QWORD *)(a1 + 48),
          v6,
          a3,
          2LL);
  v7 = v11;
  if ( v11 < 0 )
  {
    v9 = v11;
    v8 = 111;
    goto LABEL_3;
  }
  (*(void (__fastcall **)(_QWORD, int (__fastcall ***)(_QWORD, void *, __int64 *), __int64))(**(_QWORD **)(a1 + 72)
                                                                                           + 24LL))(
    *(_QWORD *)(a1 + 72),
    a2,
    4LL);
  return 0LL;
}
