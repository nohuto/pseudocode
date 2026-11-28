/*
 * XREFs of ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x180005618
 * Callers:
 *     ??$_Buynode@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@?$_List_buy@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@@Z @ 0x1800055C8 (--$_Buynode@AEBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@-$_List_buy@V-$shared_ptr@V.c)
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBQEAX@2@V?$tuple@$$V@2@@?$_List_buy@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@PEAU21@0AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBQEAX@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180016648 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBQEAX@2@V-$tuple@$$V@2@@-$_List_buy@U-$pai.c)
 *     ??0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180017110 (--0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020360 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Buynode@AEBUProcessKey@@@?$_List_buy@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAAPEAU?$_List_node@UProcessKey@@PEAX@1@PEAU21@0AEBUProcessKey@@@Z @ 0x180020AF0 (--$_Buynode@AEBUProcessKey@@@-$_List_buy@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAA.c)
 *     ??0?$_Hash@V?$_Uset_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA@AEBV?$_Uhash_compare@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@45@@1@AEBV?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800224D0 (--0-$_Hash@V-$_Uset_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$_Uhash_compar.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800459F8 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

_QWORD *__fastcall std::_List_alloc<std::_List_base_types<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>>::_Buynode0(
        __int64 a1,
        _QWORD *a2,
        _BOOL8 a3)
{
  _QWORD *v3; // rdi
  _QWORD *result; // rax

  v3 = (_QWORD *)a3;
  result = std::_Allocate(1uLL, 0x20uLL, a3);
  if ( !a2 )
  {
    a2 = result;
    v3 = result;
  }
  try
  {
    if ( result )
      *result = a2;
    if ( result != (_QWORD *)-8LL )
      result[1] = v3;
  }
  catch ( ... )
  {
    std::_Deallocate(result, 1uLL, 0x20uLL);
    throw;
  }
  return result;
}
