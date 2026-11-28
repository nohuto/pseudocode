/*
 * XREFs of sub_180296744 @ 0x180296744
 * Callers:
 *     sub_180296BD4 @ 0x180296BD4 (sub_180296BD4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180296744(int a1)
{
  __int64 result; // rax

  if ( a1 >= 0 )
    return 0LL;
  if ( a1 == -1073741801 )
    return 2147942414LL;
  if ( !qword_18075F660 )
    return a1 | 0x10000000u;
  result = qword_18075F660((unsigned int)a1);
  if ( !(_DWORD)result )
    return a1 | 0x10000000u;
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
