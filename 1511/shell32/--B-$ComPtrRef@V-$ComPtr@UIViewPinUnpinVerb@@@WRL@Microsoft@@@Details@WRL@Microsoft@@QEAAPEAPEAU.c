/*
 * XREFs of ??B?$ComPtrRef@V?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIViewPinUnpinVerb@@XZ @ 0x180288C40
 * Callers:
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x1802897D4 (-_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSi.c)
 *     sub_1803E80BC @ 0x1803E80BC (sub_1803E80BC.c)
 *     ?SetKnownByStore@CPackageInformation@@UEAAJH@Z @ 0x1803FC980 (-SetKnownByStore@CPackageInformation@@UEAAJH@Z.c)
 *     ?UpdateCategory@CPackageInformation@@UEAAJI@Z @ 0x1803FCF80 (-UpdateCategory@CPackageInformation@@UEAAJI@Z.c)
 *     ?UpdateTemporaryLogos@CPackageInformation@@UEAAJPEAPEAUIPropertyStore@@I@Z @ 0x1803FD260 (-UpdateTemporaryLogos@CPackageInformation@@UEAAJPEAPEAUIPropertyStore@@I@Z.c)
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x180458750 (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 *     ?GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z @ 0x180591DB0 (-GetContactServiceDisplayNameForContractId@@YAJPEBGPEAPEAG@Z.c)
 *     ?_GetVerbForItem@StartPinUnpinContextMenu@@AEAAJU_GUID@@AEAV?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Z @ 0x180598BA8 (-_GetVerbForItem@StartPinUnpinContextMenu@@AEAAJU_GUID@@AEAV-$ComPtr@UIViewPinUnpinVerb@@@WRL@Mi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IViewPinUnpinVerb>>::operator IViewPinUnpinVerb * *(
        __int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(*a1);
  return v1;
}
