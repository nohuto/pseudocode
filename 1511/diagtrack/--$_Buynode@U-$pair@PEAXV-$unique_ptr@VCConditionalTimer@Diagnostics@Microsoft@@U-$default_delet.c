/*
 * XREFs of ??$_Buynode@U?$pair@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@?$_List_buy@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@1@@Z @ 0x18001F178
 * Callers:
 *     ??$insert@U?$pair@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@?$_Hash@V?$_Umap_traits@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@V?$_Uhash_compare@PEAXU?$hash@PEAX@std@@U?$equal_to@PEAX@2@@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@1@@Z @ 0x18001EF40 (--$insert@U-$pair@PEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_delete@.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x18001F1C0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$shared_ptr@VIScenarioDef@Diagnostics@Microso.c)
 */

_QWORD *__fastcall std::_List_buy<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>::_Buynode<std::pair<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  _QWORD *result; // rax
  __int64 v6; // rcx

  result = (_QWORD *)std::_List_alloc<0,std::_List_base_types<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>>::_Buynode0(
                       a1,
                       a2,
                       a3);
  try
  {
    if ( result != (_QWORD *)-16LL )
    {
      result[2] = *a4;
      v6 = a4[1];
      a4[1] = 0LL;
      result[3] = v6;
    }
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
