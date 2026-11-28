/*
 * XREFs of ??_E?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFolder@Storage@3@UIFolderLauncherOptions@System@3@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801C54F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_ @ 0x1801C34FC (_lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_--__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_.c)
 */

// Hidden C++ exception states: #wind=5
Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<<lambda_6f49b1e4ea137c1b51d700a8f0ea28c1> >,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Storage::IStorageFolder,Windows::System::IFolderLauncherOptions> *__fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Storage::IStorageFolder,Windows::System::IFolderLauncherOptions>::`vector deleting destructor'(
        Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<<lambda_6f49b1e4ea137c1b51d700a8f0ea28c1> >,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Storage::IStorageFolder,Windows::System::IFolderLauncherOptions> *this,
        char a2)
{
  lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_((__int64)&this->_call);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spMarshal2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spMarshal1);
  this->__vftable = (Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<<lambda_6f49b1e4ea137c1b51d700a8f0ea28c1> >,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Storage::IStorageFolder,Windows::System::IFolderLauncherOptions>_vtbl *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
