/*
 * XREFs of sub_1804E4080 @ 0x1804E4080
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E4080(__int64 a1)
{
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 48LL))(*(_QWORD *)(a1 + 24));
  if ( (int)result < 0 )
    return sub_1800E45D0(
             (int)retaddr,
             224,
             (int)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
             result);
  return result;
}
