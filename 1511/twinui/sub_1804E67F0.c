/*
 * XREFs of sub_1804E67F0 @ 0x1804E67F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E67F0(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v3; // edx
  int v4; // r9d
  int v5; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !qword_18075FAE0 )
  {
    v2 = -2147019873;
    v3 = 460;
    v4 = -2147019873;
LABEL_5:
    sub_1800E45D0((int)retaddr, v3, (int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v4);
    return v2;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_18075FAE0 + 64LL))(qword_18075FAE0, a2);
  v2 = v5;
  if ( v5 < 0 )
  {
    v4 = v5;
    v3 = 461;
    goto LABEL_5;
  }
  return v2;
}
