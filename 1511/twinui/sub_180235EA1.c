/*
 * XREFs of sub_180235EA1 @ 0x180235EA1
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     sub_180236C60 @ 0x180236C60 (sub_180236C60.c)
 */

void __fastcall __noreturn sub_180235EA1(__int64 a1, __int64 a2)
{
  sub_180236C60(*(_QWORD *)(a2 + 96), a2 + 112, *(_QWORD *)(a2 + 120));
  throw;
}
