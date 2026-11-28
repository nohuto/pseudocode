/*
 * XREFs of ?_Change_array@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUMatchedTrigger@Diagnostics@Microsoft@@_K1@Z @ 0x1800D1EC8
 * Callers:
 *     ??$emplace_back@UMatchedTrigger@Diagnostics@Microsoft@@@?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUMatchedTrigger@Diagnostics@Microsoft@@@Z @ 0x1800D1180 (--$emplace_back@UMatchedTrigger@Diagnostics@Microsoft@@@-$vector@UMatchedTrigger@Diagnostics@Mic.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::MatchedTrigger>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rbx
  char *v9; // rbp
  std::_Ref_count_base *v10; // rcx
  __int64 result; // rax

  v4 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(char **)(a1 + 8);
    while ( v4 != v9 )
    {
      v10 = (std::_Ref_count_base *)*((_QWORD *)v4 + 1);
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      v4 += 24;
    }
    std::_Deallocate(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 24LL, 0x18uLL);
  }
  *(_QWORD *)a1 = a2;
  result = 3 * a4;
  *(_QWORD *)(a1 + 8) = a2 + 24 * a3;
  *(_QWORD *)(a1 + 16) = a2 + 24 * a4;
  return result;
}
