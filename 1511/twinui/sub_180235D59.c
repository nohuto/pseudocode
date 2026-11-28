/*
 * XREFs of sub_180235D59 @ 0x180235D59
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     sub_180236AB8 @ 0x180236AB8 (sub_180236AB8.c)
 */

void __fastcall __noreturn sub_180235D59(__int64 a1, __int64 a2)
{
  sub_180236AB8(*(_QWORD *)(a2 + 96), a2 + 112, *(_QWORD *)(a2 + 112));
  throw;
}
