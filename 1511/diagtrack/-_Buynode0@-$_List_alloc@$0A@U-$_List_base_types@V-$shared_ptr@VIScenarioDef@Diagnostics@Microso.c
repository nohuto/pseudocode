/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x18001F1C0
 * Callers:
 *     ??0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180008C08 (--0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000ABC0 (--0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Buynode@U?$pair@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@?$_List_buy@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@1@@Z @ 0x18001F178 (--$_Buynode@U-$pair@PEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_delet.c)
 *     ??$_Buynode@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@?$_List_buy@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@1@@Z @ 0x180063814 (--$_Buynode@AEBV-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@-$_List_buy@V-$shared_p.c)
 *     ??$_Buynode@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@?$_List_buy@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@@Z @ 0x180067B70 (--$_Buynode@AEBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@-$_List_buy@V-$shared_ptr@V.c)
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180068B00 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180069C74 (--0CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Buynode@AEBUProcessKey@@@?$_List_buy@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAAPEAU?$_List_node@UProcessKey@@PEAX@1@PEAU21@0AEBUProcessKey@@@Z @ 0x18007D280 (--$_Buynode@AEBUProcessKey@@@-$_List_buy@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAA.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_List_alloc<0,std::_List_base_types<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>>::_Buynode0(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *result; // rax

  result = operator new(0x20uLL);
  if ( !result )
    std::_Xbad_alloc();
  if ( !a2 )
  {
    a2 = result;
    a3 = result;
  }
  try
  {
    *result = a2;
    if ( result != (_QWORD *)-8LL )
      result[1] = a3;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
