/*
 * XREFs of _Microsoft::Diagnostics::CScenarioManager::_CScenarioManager_::_1_::dtor$16 @ 0x1800B8609
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::CScenarioManager::_CScenarioManager_::_1_::dtor_16(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>>((void **)(*(_QWORD *)(a2 + 96) + 128LL));
}
