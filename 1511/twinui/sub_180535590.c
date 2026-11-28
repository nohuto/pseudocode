/*
 * XREFs of sub_180535590 @ 0x180535590
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180535590(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( !*(_QWORD *)(a1 + 40) )
    return 2147943568LL;
  v3 = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 40))(*(_QWORD *)(a1 + 40), a2, a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 213, (int)"shell\\twinui\\windowarrangementvisuals\\lib\\dropfeedbackitem.cpp", v3);
  return v4;
}
