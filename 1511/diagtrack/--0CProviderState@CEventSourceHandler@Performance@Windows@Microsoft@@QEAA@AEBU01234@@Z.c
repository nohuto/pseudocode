/*
 * XREFs of ??0CProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@QEAA@AEBU01234@@Z @ 0x1800DE65C
 * Callers:
 *     ??$_Buynode@U?$pair@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@@Z @ 0x1800DDD10 (--$_Buynode@U-$pair@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@.c)
 *     ??A?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@QEAAAEAUCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@AEBU_GUID@@@Z @ 0x1800DE6D4 (--A-$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@.c)
 * Callees:
 *     ??0?$vector@IV?$allocator@_N@std@@@std@@QEAA@AEBV01@@Z @ 0x180075CB8 (--0-$vector@IV-$allocator@_N@std@@@std@@QEAA@AEBV01@@Z.c)
 */

Microsoft::Windows::Performance::CEventSourceHandler::CProviderState *__fastcall Microsoft::Windows::Performance::CEventSourceHandler::CProviderState::CProviderState(
        Microsoft::Windows::Performance::CEventSourceHandler::CProviderState *this,
        const struct Microsoft::Windows::Performance::CEventSourceHandler::CProviderState *a2)
{
  std::vector<unsigned int>::vector<unsigned int>(this, a2);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 4);
  *((_DWORD *)this + 10) = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 11) = *((_DWORD *)a2 + 11);
  *((_DWORD *)this + 12) = *((_DWORD *)a2 + 12);
  *((_DWORD *)this + 13) = *((_DWORD *)a2 + 13);
  return this;
}
