/*
 * XREFs of CoCreateInstance_0 @ 0x18000E8B6
 * Callers:
 *     ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x180206DD0 (-_CleanupCB@CRegistryChangeListener@@AEAAXXZ.c)
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x180206E94 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 *     ?s_RegistryChangeCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x1802071B0 (-s_RegistryChangeCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z.c)
 *     ?_AddScopeForItem@@YAJPEAUIShellItem@@PEAUIScope@@PEBGW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@2@Z @ 0x180207510 (-_AddScopeForItem@@YAJPEAUIShellItem@@PEAUIScope@@PEBGW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@2@.c)
 *     CreateScopeFromLibraryDescription @ 0x180207920 (CreateScopeFromLibraryDescription.c)
 *     SHCreateSingleKindList @ 0x180207BB8 (SHCreateSingleKindList.c)
 *     CoCreateCOMTaskServerObject @ 0x1802086E4 (CoCreateCOMTaskServerObject.c)
 *     ConnectToTaskScheduler @ 0x180208860 (ConnectToTaskScheduler.c)
 *     ?ClearLastVisitedFolder@@YAJPEBG0@Z @ 0x180208B14 (-ClearLastVisitedFolder@@YAJPEBG0@Z.c)
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x180208CE0 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 *     ?GetWMI_Win32_Processor@@YAJPEAPEAUIEnumWbemClassObject@@@Z @ 0x180209C6C (-GetWMI_Win32_Processor@@YAJPEAPEAUIEnumWbemClassObject@@@Z.c)
 *     ?GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x18020A1C4 (-GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z.c)
 *     ?GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18020B100 (-GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x18020BA98 (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     SHCombineMultipleConditions @ 0x180212260 (SHCombineMultipleConditions.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x180218794 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 *     SetEvalStateEx @ 0x180259AAC (SetEvalStateEx.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18025A440 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 *     IsAccountConnected @ 0x18025B598 (IsAccountConnected.c)
 *     IsRoamingEnabledByCloud @ 0x18025B838 (IsRoamingEnabledByCloud.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802754C0 (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CoCreateInstance_0(
        const IID *const rclsid,
        LPUNKNOWN pUnkOuter,
        DWORD dwClsContext,
        const IID *const riid,
        LPVOID *ppv)
{
  return CoCreateInstance(rclsid, pUnkOuter, dwClsContext, riid, ppv);
}
