/*
 * XREFs of ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_List_buy@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@@std@@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@@std@@PEAX@1@PEAU21@0AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180108C84
 * Callers:
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180109850 (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??0?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180071F58 (--0-$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@@std@@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x180076AC8 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V-$u.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::_List_buy<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate,std::allocator<_GUID>>>>::_Buynode<std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::ITriggerDef const * &&>,std::tuple<>>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        _QWORD **a5,
        __int64 a6)
{
  char *v6; // rax
  char *v7; // rbx
  char *v9; // [rsp+58h] [rbp+20h]

  v6 = (char *)std::_List_alloc<std::_List_base_types<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate,std::allocator<_GUID>>>>>::_Buynode0(
                 a1,
                 a2,
                 a3);
  v7 = v6;
  v9 = v6;
  try
  {
    if ( v6 != (char *)-16LL )
    {
      *((_QWORD *)v6 + 2) = **a5;
      std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate,std::allocator<_GUID>>::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate,std::allocator<_GUID>>((__int64)(v6 + 24));
    }
  }
  catch ( ... )
  {
    std::_Deallocate(v9, 1uLL, 0x58uLL);
    throw;
  }
  return v7;
}
