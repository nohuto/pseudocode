/*
 * XREFs of sub_1801408A4 @ 0x1801408A4
 * Callers:
 *     sub_1801407DC @ 0x1801407DC (sub_1801407DC.c)
 *     sub_180284064 @ 0x180284064 (sub_180284064.c)
 *     sub_180284300 @ 0x180284300 (sub_180284300.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_6 @ 0x180284368 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_6.c)
 *     sub_18028447C @ 0x18028447C (sub_18028447C.c)
 *     sub_180284C40 @ 0x180284C40 (sub_180284C40.c)
 *     sub_18050C8E4 @ 0x18050C8E4 (sub_18050C8E4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801408A4(__int64 a1, __int64 a2)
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
