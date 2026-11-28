/*
 * XREFs of ??1?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x1800182C4
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_processLocalData__ @ 0x180142440 (wil--details--_dynamic_atexit_destructor_for__g_processLocalData__.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details_abi::ProcessLocalStorage<wil::details_abi::ProcessLocalData>::~ProcessLocalStorage<wil::details_abi::ProcessLocalData>(
        wil::details_abi::ProcessLocalStorage<wil::details_abi::ProcessLocalData> *this)
{
  if ( wil::details::g_processLocalData.m_data )
    wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Release(wil::details::g_processLocalData.m_data);
}
