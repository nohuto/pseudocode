/*
 * XREFs of sub_18027ED70 @ 0x18027ED70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18027ED70(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 184) + 80LL))(*(_QWORD *)(a1 + 184), a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1375;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v4);
    return v5;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 192) + 80LL))(*(_QWORD *)(a1 + 192), a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1376;
    goto LABEL_5;
  }
  return v5;
}
