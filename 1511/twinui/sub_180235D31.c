/*
 * XREFs of sub_180235D31 @ 0x180235D31
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     sub_180236BE8 @ 0x180236BE8 (sub_180236BE8.c)
 */

void __fastcall __noreturn sub_180235D31(__int64 a1, __int64 a2)
{
  sub_180236BE8(*(_QWORD *)(a2 + 96), a2 + 112, *(_QWORD *)(a2 + 120));
  throw;
}
