/*
 * XREFs of ?_Change_array@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXQEA_K_K1@Z @ 0x18012A1B4
 * Callers:
 *     ??$emplace_back@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAXAEB_K@Z @ 0x180067134 (--$emplace_back@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAXAEB_K@Z.c)
 *     ??$emplace_back@PEAVITriggerInst@Diagnostics@Microsoft@@@?$vector@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAPEAVITriggerInst@Diagnostics@Microsoft@@@Z @ 0x1800D3D3C (--$emplace_back@PEAVITriggerInst@Diagnostics@Microsoft@@@-$vector@PEAVITriggerInst@Diagnostics@M.c)
 *     ?_Reallocate_exactly@?$vector@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1800D6164 (-_Reallocate_exactly@-$vector@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocator@PEAVITriggerI.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

__int64 __fastcall std::vector<unsigned __int64>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v6; // rcx
  __int64 result; // rax

  v6 = *(char **)a1;
  if ( v6 )
    std::_Deallocate(v6, (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v6) >> 3, 8uLL);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 8 * a3;
  result = a2 + 8 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
