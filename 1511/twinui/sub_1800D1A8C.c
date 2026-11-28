/*
 * XREFs of sub_1800D1A8C @ 0x1800D1A8C
 * Callers:
 *     sub_1800D19C8 @ 0x1800D19C8 (sub_1800D19C8.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_0 @ 0x1800D1A68 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_0.c)
 * Callees:
 *     sub_1800D1BB0 @ 0x1800D1BB0 (sub_1800D1BB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D1A8C(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v4)(_QWORD, __int64); // rsi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 )
  {
    v4 = *(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 24LL);
    LOBYTE(a2) = v2 != a1;
    if ( v4 == sub_1800D1BB0 )
      result = sub_1800D1BB0(*(_QWORD *)(a1 + 96), a2);
    else
      result = v4(*(_QWORD *)(a1 + 96), a2);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  return result;
}
