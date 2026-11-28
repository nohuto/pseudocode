/*
 * XREFs of ??1?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802BE014
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x1800AC630 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     _lambda_96f1580a475abedb5b0ccd0a97f888b6_::operator() @ 0x18010FF7C (_lambda_96f1580a475abedb5b0ccd0a97f888b6_--operator().c)
 *     ??1MakeAvailableOffline@CloudFilesTelemetry@@QEAA@XZ @ 0x18037672C (--1MakeAvailableOffline@CloudFilesTelemetry@@QEAA@XZ.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x1803CB0CC (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1BEC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VCloudFileProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802BE048 (--1-$ActivityData@VCloudFileProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VC.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCloudFileProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1802C091C (-reset@-$shared_object@V-$ActivityData@VCloudFileProvider@@U_TlgReflectorTag_Param0IsProviderTyp.c)
 */

void __fastcall wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CloudFileProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CloudFileProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CloudFileProvider,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
