/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18011C320
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@U?$default_delete@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@7@V?$function@$$A6AXJ@Z@7@PEBG_N@Z @ 0x18011B5D4 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 *     ?IsEscalationInProgress@CEscalationEngine@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18011C0A0 (-IsEscalationInProgress@CEscalationEngine@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>>,0>>::find(
        __int64 *a1,
        _QWORD *a2,
        const void *a3)
{
  __int64 *v3; // rbx
  __int64 *v6; // rsi
  __int64 *v7; // rdi
  _QWORD *result; // rax

  v3 = (__int64 *)*a1;
  v6 = (__int64 *)*a1;
  v7 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( memcmp_0(v7 + 4, a3, 0x10uLL) >= 0 )
    {
      v6 = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  if ( v6 == v3 || memcmp_0(a3, v6 + 4, 0x10uLL) < 0 )
    v6 = v3;
  result = a2;
  *a2 = v6;
  return result;
}
