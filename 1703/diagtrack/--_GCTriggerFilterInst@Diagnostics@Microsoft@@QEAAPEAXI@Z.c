/*
 * XREFs of ??_GCTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800F69C0
 * Callers:
 *     ??1?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800F6264 (--1-$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete@VCTriggerFilterInst.c)
 *     ??$emplace@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@$$QEAV?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1801116B4 (--$emplace@V-$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete@VCTriggerF.c)
 *     ??4?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180111F38 (--4-$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete@VCTriggerFilterInst.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@@std@@@2@0@Z @ 0x1800FB884 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800FB884.c)
 */

Microsoft::Diagnostics::CTriggerFilterInst *__fastcall Microsoft::Diagnostics::CTriggerFilterInst::`scalar deleting destructor'(
        Microsoft::Diagnostics::CTriggerFilterInst *this)
{
  char **v1; // rbx
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char **)((char *)this + 8);
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>>,0>>::erase(
    (char *)this + 8,
    &v4,
    **((_QWORD **)this + 1),
    *((_QWORD *)this + 1));
  std::_Deallocate(*v1, 1uLL, 0x58uLL);
  operator delete(this);
  return this;
}
