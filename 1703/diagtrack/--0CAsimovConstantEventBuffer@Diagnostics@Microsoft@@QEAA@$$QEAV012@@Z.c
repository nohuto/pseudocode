/*
 * XREFs of ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18005C320
 * Callers:
 *     ??$make_unique@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@V123@@std@@YA?AV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@0@$$QEAVCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@Z @ 0x18005C024 (--$make_unique@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@V123@@std@@YA-AV-$unique_ptr@V.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800286F4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x18005CAE8 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diag.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CAsimovConstantEventBuffer::CAsimovConstantEventBuffer(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx

  *(_BYTE *)a1 = *(_BYTE *)a2;
  std::string::string(a1 + 8, a2 + 8);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 64);
  *(_DWORD *)(a1 + 68) = *(_DWORD *)(a2 + 68);
  *(_BYTE *)(a1 + 72) = *(_BYTE *)(a2 + 72);
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  v5 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters>>,0>>::_Buyheadnode(
         0LL,
         v4);
  *(_QWORD *)(a1 + 80) = v5;
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 80) = v5;
  v6 = *(_QWORD *)(a1 + 88);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(a2 + 88) = v6;
  return a1;
}
