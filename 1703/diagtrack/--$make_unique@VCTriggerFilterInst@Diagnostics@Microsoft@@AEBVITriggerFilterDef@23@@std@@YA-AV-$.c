/*
 * XREFs of ??$make_unique@VCTriggerFilterInst@Diagnostics@Microsoft@@AEBVITriggerFilterDef@23@@std@@YA?AV?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@0@AEBVITriggerFilterDef@Diagnostics@Microsoft@@@Z @ 0x180111D60
 * Callers:
 *     ?CreateInFlight@ITriggerFilterDef@Diagnostics@Microsoft@@QEBA?AV?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x1801124B4 (-CreateInFlight@ITriggerFilterDef@Diagnostics@Microsoft@@QEBA-AV-$unique_ptr@VCTriggerFilterInst.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x1801125C0 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@_ea_1801125C0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CTriggerFilterInst,Microsoft::Diagnostics::ITriggerFilterDef const &>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *v7; // [rsp+40h] [rbp+8h]

  v7 = operator new(0x18uLL);
  *v7 = a2;
  v7[1] = 0LL;
  v7[2] = 0LL;
  v7[1] = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>>,0>>::_Buyheadnode(
            v5,
            v4);
  *a1 = v7;
  return a1;
}
