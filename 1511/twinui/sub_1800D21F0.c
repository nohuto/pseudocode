/*
 * XREFs of sub_1800D21F0 @ 0x1800D21F0
 * Callers:
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_3 @ 0x1800D21CC (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_3.c)
 *     sub_1800D22E4 @ 0x1800D22E4 (sub_1800D22E4.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800D2520 @ 0x1800D2520 (sub_1800D2520.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1800D21F0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _QWORD *(__fastcall *v4)(_QWORD *, char); // rdi
  _QWORD *result; // rax

  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 )
  {
    v4 = *(_QWORD *(__fastcall **)(_QWORD *, char))(*(_QWORD *)v2 + 24LL);
    if ( v4 != sub_1800D1940 )
    {
      if ( (char *)v4 == (char *)sub_1800D2520 )
      {
        LOBYTE(a2) = v2 != a1;
        result = (_QWORD *)sub_1800D2520(*(_QWORD *)(a1 + 96), a2);
        goto LABEL_6;
      }
      if ( v4 != sub_1800D1940 )
      {
        LOBYTE(a2) = v2 != a1;
        result = v4(*(_QWORD **)(a1 + 96), a2);
        goto LABEL_6;
      }
    }
    result = sub_1800D1940(*(_QWORD **)(a1 + 96), v2 != a1);
LABEL_6:
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  return result;
}
