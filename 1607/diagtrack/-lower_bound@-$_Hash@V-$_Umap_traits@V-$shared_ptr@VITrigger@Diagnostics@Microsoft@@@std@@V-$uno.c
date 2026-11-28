/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@2@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@V?$allocator@U_GUID@@@std@@@2@@std@@@std@@@std@@@2@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x1800225C0
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?GetActionableScenariosByTrigger@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1800BA040 (-GetActionableScenariosByTrigger@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$shar.c)
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x1800BA6B4 (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string.c)
 * Callees:
 *     ??R?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@std@@QEBA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@0@Z @ 0x180003B58 (--R-$_Uhash_compare@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostic.c)
 *     ?GetHash@CETWTrigger@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180023EA0 (-GetHash@CETWTrigger@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,Microsoft::Diagnostics::Utils::GuidEqualsPredicate,std::allocator<_GUID>>,std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,Microsoft::Diagnostics::Utils::GuidEqualsPredicate,std::allocator<_GUID>>>>,0>>::lower_bound(
        _QWORD *a1,
        _QWORD *a2,
        Microsoft::Diagnostics::CETWTrigger **a3)
{
  __int64 (*v6)(void); // rax
  __int64 Hash; // rax
  __int64 v8; // r14
  _QWORD *i; // rbx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v13; // rcx

  v6 = *(__int64 (**)(void))(*(_QWORD *)*a3 + 144LL);
  if ( (char *)v6 == (char *)Microsoft::Diagnostics::CETWTrigger::GetHash )
    Hash = Microsoft::Diagnostics::CETWTrigger::GetHash(*a3);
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
    if ( !std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>::operator()(
            v10,
            i + 2,
            (__int64 *)a3) )
      break;
  }
  if ( std::_Uhash_compare<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,Microsoft::Diagnostics::TriggerHash,Microsoft::Diagnostics::TriggerPred>::operator()(
         v13,
         (__int64 *)a3,
         i + 2) )
  {
    i = (_QWORD *)a1[1];
  }
  *a2 = i;
  return a2;
}
