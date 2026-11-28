/*
 * XREFs of sub_1802874AC @ 0x1802874AC
 * Callers:
 *     sub_1802873E0 @ 0x1802873E0 (sub_1802873E0.c)
 *     sub_180289A70 @ 0x180289A70 (sub_180289A70.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802874AC(__int64 a1)
{
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 24LL) + 32LL))(*(_QWORD *)(*(_QWORD *)a1 + 24LL));
  if ( (int)result < 0 )
    return sub_180145174(
             (int)retaddr,
             660,
             (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
             result);
  return result;
}
