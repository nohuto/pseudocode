/*
 * XREFs of sub_180006480 @ 0x180006480
 * Callers:
 *     sub_180029C10 @ 0x180029C10 (sub_180029C10.c)
 * Callees:
 *     sub_18002CD10 @ 0x18002CD10 (sub_18002CD10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_180006480(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(_QWORD, __int64); // rbp

  v3 = *(_QWORD *)(a1 + 144);
  v4 = v3 + 32LL * *(_QWORD *)(a1 + 152);
  while ( 1 )
  {
    if ( v3 == v4 )
      return 0;
    v5 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v3 + 8) + 128LL);
    if ( v5 == sub_18002CD10 ? sub_18002CD10(*(_QWORD *)(v3 + 8), a2) : (unsigned __int8)v5(*(_QWORD *)(v3 + 8), a2) )
      break;
    v3 += 32LL;
  }
  return 1;
}
