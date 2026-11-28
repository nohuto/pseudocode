/*
 * XREFs of ??0ExtensionsRegistry@Details@OneCoreContracts@@QEAA@XZ @ 0x1802107B4
 * Callers:
 *     ?TryActivateContractExtensionInspectable@Details@OneCoreContracts@@YAJPEAUHSTRING__@@IPEAPEAUIInspectable@@@Z @ 0x180211B54 (-TryActivateContractExtensionInspectable@Details@OneCoreContracts@@YAJPEAUHSTRING__@@IPEAPEAUIIn.c)
 *     ?TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAG_K@Z @ 0x1802129B8 (-TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFa.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall OneCoreContracts::Details::ExtensionsRegistry::ExtensionsRegistry(
        OneCoreContracts::Details::ExtensionsRegistry *this)
{
  this->__vftable = (OneCoreContracts::Details::ExtensionsRegistry_vtbl *)OneCoreContracts::Details::ExtensionsRegistry::`vftable';
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&this->m_regKey);
}
