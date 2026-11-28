/*
 * XREFs of sub_180458340 @ 0x180458340
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045B15C @ 0x18045B15C (sub_18045B15C.c)
 */

__int64 __fastcall sub_180458340(__int64 a1, __int64 a2)
{
  int v4; // ebx

  if ( *(_QWORD *)(a1 + 696) || (v4 = sub_18045B15C(a1 - 88), v4 >= 0) )
  {
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_180659AA0);
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 696) + 24LL))(*(_QWORD *)(a1 + 696), a2);
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065B5E0);
  }
  return (unsigned int)v4;
}
