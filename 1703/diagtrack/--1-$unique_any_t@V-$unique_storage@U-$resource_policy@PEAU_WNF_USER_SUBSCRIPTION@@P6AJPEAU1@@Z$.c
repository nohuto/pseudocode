/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800D6FBC
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsManager::CSettingsManager_::_1_::dtor$18 @ 0x18008DCE3 (_Microsoft--Diagnostics--CSettingsManager--CSettingsManager_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$16 @ 0x18008F538 (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::CScenarioManager::CScenarioManager_::_1_::dtor$17 @ 0x18008F54B (_Microsoft--Diagnostics--CScenarioManager--CScenarioManager_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::CScenarioManager::_CScenarioManager_::_1_::dtor$16 @ 0x18010A4BE (_Microsoft--Diagnostics--CScenarioManager--_CScenarioManager_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::CScenarioManager::_CScenarioManager_::_1_::dtor$17 @ 0x18010A4D1 (_Microsoft--Diagnostics--CScenarioManager--_CScenarioManager_--_1_--dtor$17.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return RtlUnsubscribeWnfNotificationWaitForCompletion(v1);
  return result;
}
