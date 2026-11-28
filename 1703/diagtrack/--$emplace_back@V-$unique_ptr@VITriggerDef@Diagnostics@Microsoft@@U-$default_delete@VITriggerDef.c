/*
 * XREFs of ??$emplace_back@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180109A90
 * Callers:
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScenarioStorageState@23@_N@Z @ 0x18010D044 (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScena.c)
 *     ?ParseTriggers@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180129988 (-ParseTriggers@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingSta.c)
 * Callees:
 *     ?_Change_array@?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x180056D1C (-_Change_array@-$vector@V-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U-$default_delete@VITr.c)
 *     ?_Calculate_growth@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEBA_K_K@Z @ 0x180056DB4 (-_Calculate_growth@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@PEAV12@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180056DE8 (--$_Uninitialized_move_al_unchecked1@PEAV-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U-$def.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>(
        unsigned __int64 *a1,
        __int64 *a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // r15
  char *v8; // rax
  __int64 v9; // r14
  char *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  char *v13; // [rsp+70h] [rbp+8h]

  v4 = (_QWORD *)a1[1];
  if ( (_QWORD *)a1[2] == v4 )
  {
    v6 = (__int64)((__int64)v4 - *a1) >> 3;
    if ( v6 == 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = std::vector<void *>::_Calculate_growth(a1, v6 + 1);
    v8 = (char *)std::_Allocate(v7, 8uLL);
    v9 = (__int64)v8;
    v13 = v8;
    try
    {
      v10 = &v8[8 * v6];
      if ( v10 )
      {
        v11 = *a2;
        *a2 = 0LL;
        *(_QWORD *)v10 = v11;
      }
      std::_Uninitialized_move_al_unchecked1<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef> *,std::unique_ptr<Microsoft::Diagnostics::ITriggerDef> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>>(
        *a1,
        a1[1],
        v8);
    }
    catch ( ... )
    {
      std::_Wrap_alloc<std::allocator<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>>::destroy<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>(
        v12,
        &v13[8 * v6]);
      std::_Deallocate(v13, v7, 8uLL);
      throw;
    }
    std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Change_array((__int64)a1, v9, v6 + 1, v7);
  }
  else
  {
    if ( v4 )
    {
      v5 = *a2;
      *a2 = 0LL;
      *v4 = v5;
    }
    a1[1] += 8LL;
  }
}
