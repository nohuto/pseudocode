/*
 * XREFs of sub_1803D45D7 @ 0x1803D45D7
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     sub_1803DE3D4 @ 0x1803DE3D4 (sub_1803DE3D4.c)
 */

void __fastcall __noreturn sub_1803D45D7(__int64 a1, __int64 a2)
{
  sub_1803DE3D4(*(_QWORD *)(a2 + 96), a2 + 112, *(_QWORD *)(a2 + 112));
  throw;
}
