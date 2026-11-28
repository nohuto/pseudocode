/*
 * XREFs of sub_180127F8C @ 0x180127F8C
 * Callers:
 *     sub_180127EFC @ 0x180127EFC (sub_180127EFC.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_4 @ 0x1801E45C8 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_4.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180127F8C(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _QWORD *(__fastcall *v4)(_QWORD *, char); // rsi
  _QWORD *result; // rax

  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 )
  {
    v4 = *(_QWORD *(__fastcall **)(_QWORD *, char))(*(_QWORD *)v2 + 24LL);
    if ( v4 == sub_1800D1940 )
    {
      result = sub_1800D1940(*(_QWORD **)(a1 + 96), v2 != a1);
    }
    else
    {
      LOBYTE(a2) = v2 != a1;
      result = v4(*(_QWORD **)(a1 + 96), a2);
    }
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  return result;
}
