/*
 * XREFs of sub_1803E0E95 @ 0x1803E0E95
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     sub_1803E1098 @ 0x1803E1098 (sub_1803E1098.c)
 */

void __fastcall __noreturn sub_1803E0E95(__int64 a1, __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 24LL )
    sub_1803E1098(i);
  throw;
}
