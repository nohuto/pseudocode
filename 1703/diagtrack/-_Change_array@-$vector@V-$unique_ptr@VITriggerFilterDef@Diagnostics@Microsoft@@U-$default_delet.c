/*
 * XREFs of ?_Change_array@?$vector@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x18012A110
 * Callers:
 *     ??$emplace_back@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18012410C (--$emplace_back@V-$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U-$default_delete@VIStrin.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v8; // rdi
  char *v9; // rbp
  __int64 result; // rax

  v8 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(char **)(a1 + 8);
    while ( v8 != v9 )
    {
      if ( *(_QWORD *)v8 )
        (***(void (__fastcall ****)(_QWORD, __int64))v8)(*(_QWORD *)v8, 1LL);
      v8 += 8;
    }
    std::_Deallocate(*(char **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3, 8uLL);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 8 * a3;
  result = a2 + 8 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
