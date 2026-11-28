/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x18008514C
 * Callers:
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x180085110 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x18008514C (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostic.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@U?$default_delete@VCTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x18008514C (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$unique_ptr@VCTimeInterval@CThrottleMonitor@Diagnostic.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<_GUID,std::unique_ptr<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval>,LessGuid,std::allocator<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval>>>,0>>::_Erase(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx
  _QWORD *i; // rdi
  void *v5; // rcx

  v2 = a2;
  for ( i = a2; !*((_BYTE *)i + 25); v2 = i )
  {
    std::_Tree<std::_Tmap_traits<_GUID,std::unique_ptr<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval>,LessGuid,std::allocator<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval>>>,0>>::_Erase(
      a1,
      i[2]);
    v5 = (void *)v2[6];
    i = (_QWORD *)*i;
    if ( v5 )
      operator delete(v5);
    operator delete(v2);
  }
}
