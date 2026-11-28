/*
 * XREFs of sub_1803DE1B4 @ 0x1803DE1B4
 * Callers:
 *     sub_1803D33F0 @ 0x1803D33F0 (sub_1803D33F0.c)
 *     sub_1803D5170 @ 0x1803D5170 (sub_1803D5170.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_9 @ 0x1804DC90C (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_9.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803DE1B4(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 )
  {
    LOBYTE(a2) = v2 != a1;
    result = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 24LL))(*(_QWORD *)(a1 + 96), a2);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  return result;
}
