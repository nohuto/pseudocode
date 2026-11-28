/*
 * XREFs of ?RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1803EFB30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CreateFilterCondition@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@PEAPEAUICondition@@@Z @ 0x1803F00BC (-_CreateFilterCondition@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@PEAPEAUICond.c)
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x1803F1E48 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::RetrieveQuickLinks(
        CDataTransferBrokerCallbacks *this,
        IDataTransferBroker *pSharingManager)
{
  CDataTransferBrokerCallbacks *v4; // rcx
  int FilterCondition; // ebx
  Microsoft::WRL::ComPtr<ICondition> spCondition; // [rsp+40h] [rbp+18h] BYREF

  spCondition.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCondition);
  FilterCondition = CDataTransferBrokerCallbacks::_CreateFilterCondition(v4, pSharingManager, &spCondition.ptr_);
  if ( FilterCondition >= 0 )
    FilterCondition = CQuickSharingTargetList::QueryTargets(
                        (CQuickSharingTargetList *)&this->_sharingActivationInfo.itemDescriptor.pszAccName,
                        spCondition.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCondition);
  return (unsigned int)FilterCondition;
}
