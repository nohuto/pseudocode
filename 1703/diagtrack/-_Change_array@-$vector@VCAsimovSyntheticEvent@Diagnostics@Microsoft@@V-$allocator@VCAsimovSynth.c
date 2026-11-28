/*
 * XREFs of ?_Change_array@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@_K1@Z @ 0x1800033E4
 * Callers:
 *     ??$emplace_back@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAVCAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x18000349C (--$emplace_back@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@-$vector@VCAsimovSyntheticEvent@D.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::CAsimovSyntheticEvent>::_Change_array(
        void **a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rdi
  char *v9; // rbp
  char *result; // rax

  v4 = (char *)*a1;
  if ( *a1 )
  {
    v9 = (char *)a1[1];
    while ( v4 != v9 )
    {
      (**(void (__fastcall ***)(void *, _QWORD))v4)(v4, 0LL);
      v4 += 376;
    }
    std::_Deallocate(*a1, ((_BYTE *)a1[2] - (_BYTE *)*a1) / 376, 0x178uLL);
  }
  *a1 = a2;
  a1[1] = &a2[376 * a3];
  result = &a2[376 * a4];
  a1[2] = result;
  return result;
}
