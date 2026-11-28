/*
 * XREFs of ??$_Buynode@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@1@@Z @ 0x180037C68
 * Callers:
 *     ??$_Insert@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@1@$$QEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@1@@Z @ 0x180037AE4 (--$_Insert@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std_ea_180037AE4.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@PEAU32@0@Z @ 0x180003BFC (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBV-$shared_ptr@VITrigger@Diagnostics@Mic.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_List_buy<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>::_Buynode<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>(
        __int64 a1,
        _QWORD *a2,
        _BOOL8 a3,
        _QWORD *a4)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  _QWORD *v7; // rbx
  __int64 v8; // rax
  void *v10; // [rsp+40h] [rbp+8h]

  v5 = std::_List_alloc<std::_List_base_types<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>>>::_Buynode0(
         a1,
         a2,
         a3);
  v6 = v5;
  v10 = v5;
  try
  {
    v7 = v5 + 2;
    if ( v5 != (_QWORD *)-16LL )
    {
      std::wstring::wstring((__int64)(v5 + 2), a4);
      v8 = a4[4];
      a4[4] = 0LL;
      v7[4] = v8;
    }
  }
  catch ( ... )
  {
    std::_Deallocate(v10, 1uLL, 0x38uLL);
    throw;
  }
  return v6;
}
