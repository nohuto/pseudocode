/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UINetworkInformationStatics@Connectivity@Networking@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UINetworkInformationStatics@Connectivity@Networking@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800222F8
 * Callers:
 *     ?EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x180021F08 (-EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ.c)
 *     ?PromptAndConfirmIfNotConnected@CAvailabilityVerbBase@@AEAAJPEAUHWND__@@@Z @ 0x1803784B8 (-PromptAndConfirmIfNotConnected@CAvailabilityVerbBase@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Networking::Connectivity::INetworkInformationStatics>>(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_5074f851_950d_4165_9c15_365619481eea, a2);
}
