/*
 * XREFs of ?IsUseStateRepoSet@Details@OneCoreContracts@@YA_NXZ @ 0x18022E608
 * Callers:
 *     ?TryActivateContractExtensionInspectable@Details@OneCoreContracts@@YAJPEAUHSTRING__@@IPEAPEAUIInspectable@@@Z @ 0x18022EA0C (-TryActivateContractExtensionInspectable@Details@OneCoreContracts@@YAJPEAUHSTRING__@@IPEAPEAUIIn.c)
 *     ?TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAG_K@Z @ 0x18022F848 (-TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFa.c)
 * Callees:
 *     <none>
 */

bool __fastcall OneCoreContracts::Details::IsUseStateRepoSet()
{
  unsigned int size; // [rsp+50h] [rbp+8h] BYREF
  unsigned int useStateRepoContractsRegistration; // [rsp+58h] [rbp+10h] BYREF

  size = 4;
  return !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Shell",
            L"UseStateRepoContractsRegistration",
            0x10u,
            0LL,
            &useStateRepoContractsRegistration,
            &size)
      && useStateRepoContractsRegistration;
}
