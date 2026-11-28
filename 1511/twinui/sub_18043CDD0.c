/*
 * XREFs of sub_18043CDD0 @ 0x18043CDD0
 * Callers:
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_8 @ 0x1803D5A1C (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_8.c)
 *     sub_180439C54 @ 0x180439C54 (sub_180439C54.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18043CDD0(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    LOBYTE(a2) = v2 != a1;
    result = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 32LL))(*(_QWORD *)(a1 + 24), a2);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return result;
}
