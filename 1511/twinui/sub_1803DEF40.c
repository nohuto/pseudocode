/*
 * XREFs of sub_1803DEF40 @ 0x1803DEF40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803DEF40(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 48LL))(*(_QWORD *)(a1 + 72), a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0((int)retaddr, 306, (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp", v2);
  return v3;
}
