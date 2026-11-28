/*
 * XREFs of ??1CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180093EA0
 * Callers:
 *     ??R?$default_delete@VCTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVCTriggerBufferMonitor@Diagnostics@Microsoft@@@Z @ 0x18009457C (--R-$default_delete@VCTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVCTriggerBufferM.c)
 * Callees:
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180031A34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x180039EF4 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 *     ?_Tidy@?$vector@_KV?$allocator@_K@std@@@std@@IEAAXXZ @ 0x18003D7F8 (-_Tidy@-$vector@_KV-$allocator@_K@std@@@std@@IEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@@2@0@Z @ 0x180097AFC (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::CTriggerBufferMonitor::~CTriggerBufferMonitor(char **this, void *a2)
{
  void *v3; // rdx
  Microsoft::Diagnostics::CTriggerBufferMonitor *v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = (Microsoft::Diagnostics::CTriggerBufferMonitor *)this;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 40),
    a2);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 22),
    v3);
  std::vector<unsigned __int64>::_Tidy((__int64)(this + 16));
  std::vector<unsigned char>::_Tidy((__int64)(this + 13));
  std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring,unsigned long>>>,0>>::erase(
    this + 10,
    &v4,
    *(_QWORD *)this[10],
    this[10]);
  std::_Deallocate(this[10], 1uLL, 0x58uLL);
  _Mtx_destroy_in_situ((_Mtx_t)this);
}
