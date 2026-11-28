/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180045F20
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$18 @ 0x18007C4F7 (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$15 @ 0x1800C0F59 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$16 @ 0x1800C0F69 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::ScenarioManager::_ScenarioManager_::_1_::dtor$15 @ 0x1800C1CE9 (_Microsoft--Diagnostics--ScenarioManager--_ScenarioManager_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::ScenarioManager::_ScenarioManager_::_1_::dtor$16 @ 0x1800C1CF9 (_Microsoft--Diagnostics--ScenarioManager--_ScenarioManager_--_1_--dtor$16.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return RtlUnsubscribeWnfNotificationWaitForCompletion();
  return result;
}
