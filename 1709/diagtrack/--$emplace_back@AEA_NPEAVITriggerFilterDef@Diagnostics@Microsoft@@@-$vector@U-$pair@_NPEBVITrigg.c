/*
 * XREFs of ??$emplace_back@AEA_NPEAVITriggerFilterDef@Diagnostics@Microsoft@@@?$vector@U?$pair@_NPEBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEA_N$$QEAPEAVITriggerFilterDef@Diagnostics@Microsoft@@@Z @ 0x1800D1040
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D1BD4 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 *     ?Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVScenarioStateModelDef@23@_NPEAVParsingErrorInfo@23@@Z @ 0x1800F5874 (-Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PE.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@2@_K1@Z @ 0x1800D1E5C (-_Change_array@-$vector@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@PEBXK@std@@PEAU12@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@YAPEAU?$pair@PEBXK@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@PEBXK@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1801176F8 (--$_Uninitialized_move_al_unchecked@PEAU-$pair@PEBXK@std@@PEAU12@V-$allocator@U-$pair@PEBXK@std@.c)
 */

__int64 __fastcall std::vector<std::pair<bool,Microsoft::Diagnostics::ITriggerFilterDef const *>>::emplace_back<bool &,Microsoft::Diagnostics::ITriggerFilterDef *>(
        _QWORD *a1,
        char *a2,
        __int64 *a3)
{
  __int64 result; // rax
  __int64 v7; // rbx
  __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rsi
  char *v13; // rax
  char *v14; // r14
  char *v15; // rax
  char *v16; // [rsp+88h] [rbp+20h]

  result = a1[2];
  v7 = a1[1];
  if ( result == v7 )
  {
    v8 = (v7 - *a1) >> 4;
    if ( v8 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v9 = v8 + 1;
    v10 = (result - *a1) >> 4;
    v11 = v10 >> 1;
    if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
    {
      v12 = v11 + v10;
      if ( v11 + v10 < v9 )
        v12 = v8 + 1;
    }
    else
    {
      v12 = v8 + 1;
    }
    v13 = (char *)std::_Allocate(v12, 0x10uLL, 1);
    v14 = v13;
    v16 = v13;
    try
    {
      v15 = &v13[16 * v8];
      if ( v15 )
      {
        *v15 = *a2;
        *((_QWORD *)v15 + 1) = *a3;
      }
      std::_Uninitialized_move_al_unchecked<std::pair<void const *,unsigned long> *,std::pair<void const *,unsigned long> *,std::allocator<std::pair<void const *,unsigned long>>>(
        *a1,
        a1[1],
        v14);
    }
    catch ( ... )
    {
      std::_Deallocate(v16, v12, 0x10uLL);
      throw;
    }
    return std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::_Change_array(
             a1,
             v14,
             v9,
             v12);
  }
  else
  {
    if ( v7 )
    {
      *(_BYTE *)v7 = *a2;
      result = *a3;
      *(_QWORD *)(v7 + 8) = *a3;
    }
    a1[1] += 16LL;
  }
  return result;
}
