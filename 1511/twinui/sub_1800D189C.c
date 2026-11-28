/*
 * XREFs of sub_1800D189C @ 0x1800D189C
 * Callers:
 *     sub_1800D1728 @ 0x1800D1728 (sub_1800D1728.c)
 *     sub_1800D17D8 @ 0x1800D17D8 (sub_1800D17D8.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z @ 0x1800D1878 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z.c)
 *     sub_1801E3814 @ 0x1801E3814 (sub_1801E3814.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D189C(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v4)(_QWORD, __int64); // rsi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 )
  {
    v4 = *(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 24LL);
    LOBYTE(a2) = v2 != a1;
    if ( v4 == sub_1800D1940 )
      result = sub_1800D1940(*(_QWORD *)(a1 + 96), a2);
    else
      result = v4(*(_QWORD *)(a1 + 96), a2);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  return result;
}
