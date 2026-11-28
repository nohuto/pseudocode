/*
 * XREFs of ??$_Buynode@U?$pair@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@@Z @ 0x1800DDD10
 * Callers:
 *     ??A?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@QEAAAEAUCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@AEBU_GUID@@@Z @ 0x1800DE6D4 (--A-$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@.c)
 * Callees:
 *     ??0CProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@QEAA@AEBU01234@@Z @ 0x1800DE65C (--0CProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@QEAA@AEBU01234@@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@XZ @ 0x1800DE9CC (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree_buy<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>::_Buynode<std::pair<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>(
        __int64 a1,
        _OWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v6; // [rsp+50h] [rbp+18h]

  v3 = std::_Tree_buy<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>::_Buynode0(a1);
  v4 = v3;
  v6 = (void *)v3;
  *(_WORD *)(v3 + 24) = 0;
  try
  {
    if ( v3 != -32 )
    {
      *(_OWORD *)(v3 + 32) = *a2;
      Microsoft::Windows::Performance::CEventSourceHandler::CProviderState::CProviderState(
        (Microsoft::Windows::Performance::CEventSourceHandler::CProviderState *)(v3 + 48),
        (const struct Microsoft::Windows::Performance::CEventSourceHandler::CProviderState *)(a2 + 1));
    }
  }
  catch ( ... )
  {
    operator delete(v6);
    throw;
  }
  return v4;
}
