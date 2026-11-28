/*
 * XREFs of sub_1802C9158 @ 0x1802C9158
 * Callers:
 *     sub_1802CA304 @ 0x1802CA304 (sub_1802CA304.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802C9158(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbp
  __int64 result; // rax
  __int64 v6; // [rsp+48h] [rbp+10h]

  v6 = a2;
  v2 = 0LL;
  if ( a1[1] )
  {
    while ( 1 )
    {
      v4 = a2 ? a2 + 16 : 0LL;
      result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*a1 + 8 * v2) + 24LL))(
                 *(_QWORD *)(*a1 + 8 * v2),
                 v4);
      if ( (unsigned __int64)++v2 >= a1[1] )
        break;
      a2 = v6;
    }
  }
  return result;
}
