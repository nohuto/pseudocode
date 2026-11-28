/*
 * XREFs of sub_180289C80 @ 0x180289C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180289C80(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 56) + 40LL))(*(_QWORD *)(a1 + 56), a2);
  if ( (int)result < 0 )
    return sub_180145174(
             (int)retaddr,
             161,
             (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
             result);
  return result;
}
