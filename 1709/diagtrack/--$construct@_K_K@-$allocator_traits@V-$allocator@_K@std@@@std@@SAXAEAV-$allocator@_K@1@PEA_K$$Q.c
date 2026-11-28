/*
 * XREFs of ??$construct@_K_K@?$allocator_traits@V?$allocator@_K@std@@@std@@SAXAEAV?$allocator@_K@1@PEA_K$$QEA_K@Z @ 0x18001FB80
 * Callers:
 *     ??$construct@PEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@AEAPEAU12@@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@std@@@std@@QEAAXPEAPEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@1@AEAPEAU21@@Z @ 0x18001FAE4 (--$construct@PEAU-$_Tree_node@U-$pair@$$CBKK@std@@PEAX@std@@AEAPEAU12@@-$_Wrap_alloc@V-$allocato.c)
 * Callees:
 *     ??$construct@_K_K@?$allocator@_K@std@@QEAAXPEA_K$$QEA_K@Z @ 0x18001FB1C (--$construct@_K_K@-$allocator@_K@std@@QEAAXPEA_K$$QEA_K@Z.c)
 */

_QWORD *__fastcall std::allocator_traits<std::allocator<unsigned __int64>>::construct<unsigned __int64,unsigned __int64>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  return std::allocator<unsigned __int64>::construct<unsigned __int64,unsigned __int64>(a1, a2, a3);
}
