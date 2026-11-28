/*
 * XREFs of ??$As@UIApplicationActivationManagerPriv@@@?$ComPtr@UIContractActivation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801B7D58
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x1801B8770 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IContractActivation>::As<IApplicationActivationManagerPriv>(
        Microsoft::WRL::ComPtr<IContractActivation> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p.ptr_);
  return ((__int64 (__fastcall *)(IContractActivation *, GUID *, Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_998d66a2_4a54_496c_9e18_268890860004,
           p.ptr_);
}
