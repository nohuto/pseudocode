/*
 * XREFs of sub_1803EDCA0 @ 0x1803EDCA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803EDCA0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( dword_18075F278 == 1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
  return result;
}
