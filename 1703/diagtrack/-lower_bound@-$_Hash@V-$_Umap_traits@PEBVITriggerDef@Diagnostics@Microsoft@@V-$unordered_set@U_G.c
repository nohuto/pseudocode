/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@V?$allocator@U_GUID@@@std@@@std@@@std@@@std@@@std@@@2@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x180036D7C
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScenarioStorageState@23@_N@Z @ 0x18010D044 (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScena.c)
 * Callees:
 *     ?GetHash@CETWTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180037390 (-GetHash@CETWTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ??R?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@QEBA_NAEBQEBVITriggerDef@Diagnostics@Microsoft@@0@Z @ 0x180076A20 (--R-$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefR.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate,std::allocator<_GUID>>>>,0>>::lower_bound(
        _QWORD *a1,
        _QWORD *a2,
        Microsoft::Diagnostics::CETWTriggerDef **a3)
{
  __int64 (*v6)(void); // rax
  __int64 Hash; // rax
  __int64 v8; // r14
  _QWORD *i; // rbx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v13; // rcx

  v6 = *(__int64 (**)(void))(*(_QWORD *)*a3 + 24LL);
  if ( (char *)v6 == (char *)Microsoft::Diagnostics::CETWTriggerDef::GetHash )
    Hash = Microsoft::Diagnostics::CETWTriggerDef::GetHash(*a3);
  else
    Hash = v6();
  v8 = 2 * (Hash & a1[6]);
  for ( i = *(_QWORD **)(a1[3] + 16 * (Hash & a1[6])); ; i = (_QWORD *)*i )
  {
    v10 = a1[3];
    v11 = (_QWORD *)a1[1];
    if ( *(_QWORD **)(v10 + 8 * v8) != v11 )
      v11 = **(_QWORD ***)(v10 + 8 * v8 + 8);
    if ( i == v11 )
    {
      *a2 = a1[1];
      return a2;
    }
    if ( !(unsigned __int8)std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>::operator()(
                             v10,
                             i + 2,
                             a3) )
      break;
  }
  if ( (unsigned __int8)std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>::operator()(
                          v13,
                          a3,
                          i + 2) )
    i = (_QWORD *)a1[1];
  *a2 = i;
  return a2;
}
