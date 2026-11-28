/*
 * XREFs of sub_180233FD9 @ 0x180233FD9
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     sub_180235910 @ 0x180235910 (sub_180235910.c)
 */

void __fastcall __noreturn sub_180233FD9(__int64 a1, __int64 a2)
{
  sub_180235910(*(_QWORD *)(a2 + 96), a2 + 112, *(_QWORD *)(a2 + 112));
  throw;
}
