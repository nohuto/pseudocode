/*
 * XREFs of ?IsEscalationInProgress@CEscalationEngine@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1800CB568
 * Callers:
 *     ?IsEscalationRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800AD220 (-IsEscalationRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800CB87C (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Mic.c)
 */

char __fastcall Microsoft::Diagnostics::CEscalationEngine::IsEscalationInProgress(
        Microsoft::Diagnostics::CEscalationEngine *this,
        const struct _GUID *a2)
{
  unsigned int v4; // eax
  char v5; // si
  char *v7; // [rsp+20h] [rbp-18h] BYREF
  char v8; // [rsp+28h] [rbp-10h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v7 = (char *)this + 144;
  v4 = _Mtx_lock((Microsoft::Diagnostics::CEscalationEngine *)((char *)this + 144));
  std::_Check_C_return(v4);
  v5 = 1;
  v8 = 1;
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::find(
    (char *)this + 104,
    &v9,
    a2);
  if ( v9 == *((_QWORD *)this + 13) || *(_BYTE *)(*(_QWORD *)(v9 + 48) + 128LL) )
    v5 = 0;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v7);
  return v5;
}
