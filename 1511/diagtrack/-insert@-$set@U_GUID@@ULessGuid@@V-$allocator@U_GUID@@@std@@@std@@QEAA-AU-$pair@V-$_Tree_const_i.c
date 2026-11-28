/*
 * XREFs of ?insert@?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@2@AEBU_GUID@@@Z @ 0x180027E4C
 * Callers:
 *     ?AddDisabledTelemetryProviderUntilNextUpdate@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180027DE4 (-AddDisabledTelemetryProviderUntilNextUpdate@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_.c)
 *     ?OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z @ 0x18004A518 (-OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Nil@1@@Z @ 0x180040A4C (--$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator.c)
 */

__int64 __fastcall std::set<_GUID,LessGuid,std::allocator<_GUID>>::insert(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  char v6; // r8
  __int64 result; // rax
  char v8; // [rsp+20h] [rbp-28h]
  _BYTE v9[24]; // [rsp+30h] [rbp-18h] BYREF

  v8 = byte_180177148;
  v4 = std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Nil>(
         a1,
         v9,
         a3,
         a3,
         v8);
  v5 = *(_QWORD *)v4;
  v6 = *(_BYTE *)(v4 + 8);
  result = a2;
  *(_QWORD *)a2 = v5;
  *(_BYTE *)(a2 + 8) = v6;
  return result;
}
