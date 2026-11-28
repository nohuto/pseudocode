/*
 * XREFs of _Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor$15 @ 0x1800EC331
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __fastcall Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor_15(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PowerSettingUnregisterNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PowerSettingUnregisterNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>((void **)(*(_QWORD *)(a2 + 64) + 1400LL));
}
