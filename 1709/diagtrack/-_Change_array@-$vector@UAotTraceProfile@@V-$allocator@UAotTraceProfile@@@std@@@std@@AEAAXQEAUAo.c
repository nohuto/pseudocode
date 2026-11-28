/*
 * XREFs of ?_Change_array@?$vector@UAotTraceProfile@@V?$allocator@UAotTraceProfile@@@std@@@std@@AEAAXQEAUAotTraceProfile@@_K1@Z @ 0x1800F3D4C
 * Callers:
 *     ??$emplace_back@UWprDecodedTraceProfile@Diagnostics@Microsoft@@AEA_NAEA_NAEA_N@?$vector@UAotTraceProfile@@V?$allocator@UAotTraceProfile@@@std@@@std@@QEAAX$$QEAUWprDecodedTraceProfile@Diagnostics@Microsoft@@AEA_N11@Z @ 0x1800ECAD8 (--$emplace_back@UWprDecodedTraceProfile@Diagnostics@Microsoft@@AEA_NAEA_NAEA_N@-$vector@UAotTrac.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::vector<AotTraceProfile>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // rdi
  char *v9; // r12
  std::_Ref_count_base **v10; // r14

  v4 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(char **)(a1 + 8);
    if ( v4 != v9 )
    {
      v10 = (std::_Ref_count_base **)(v4 + 16);
      do
      {
        if ( *v10 )
          std::_Ref_count_base::_Decref(*v10);
        v4 += 32;
        v10 += 4;
      }
      while ( v4 != v9 );
    }
    std::_Deallocate(*(char **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 5, 0x20uLL);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 32 * a3;
  *(_QWORD *)(a1 + 16) = a2 + 32 * a4;
}
