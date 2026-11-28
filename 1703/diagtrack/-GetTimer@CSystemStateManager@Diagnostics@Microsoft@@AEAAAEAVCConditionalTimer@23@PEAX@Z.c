/*
 * XREFs of ?GetTimer@CSystemStateManager@Diagnostics@Microsoft@@AEAAAEAVCConditionalTimer@23@PEAX@Z @ 0x18000C924
 * Callers:
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x18000C5A0 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x18000C62C (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 * Callees:
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@V?$_Uhash_compare@PEAXU?$hash@PEAX@std@@U?$equal_to@PEAX@2@@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@AEBQEAX@Z @ 0x180067860 (-lower_bound@-$_Hash@V-$_Umap_traits@PEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

struct Microsoft::Diagnostics::CConditionalTimer *__fastcall Microsoft::Diagnostics::CSystemStateManager::GetTimer(
        Microsoft::Diagnostics::CSystemStateManager *this,
        void *a2)
{
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  void *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  std::_Hash<std::_Umap_traits<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>,std::_Uhash_compare<void *,std::hash<void *>,std::equal_to<void *>>,std::allocator<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>,0>>::lower_bound(
    (char *)this + 88,
    &v6,
    &v7);
  if ( v6 == *((_QWORD *)this + 12) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942487LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x31B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)0x80070057LL,
      v4);
    __debugbreak();
  }
  return *(struct Microsoft::Diagnostics::CConditionalTimer **)(v6 + 24);
}
