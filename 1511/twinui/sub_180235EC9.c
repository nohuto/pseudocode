/*
 * XREFs of sub_180235EC9 @ 0x180235EC9
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     sub_180236B50 @ 0x180236B50 (sub_180236B50.c)
 */

void __fastcall __noreturn sub_180235EC9(__int64 a1, __int64 a2)
{
  sub_180236B50(*(_QWORD *)(a2 + 96), a2 + 112, *(_QWORD *)(a2 + 112));
  throw;
}
