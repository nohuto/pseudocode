/*
 * XREFs of ??_G?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_728d5297bcc969e7d53bc56e0e6c11ce_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801C55A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::__lambda_94b0e4456fe76bc89fa8d7fcbec895e6_ @ 0x1801C367C (_lambda_94b0e4456fe76bc89fa8d7fcbec895e6_--__lambda_94b0e4456fe76bc89fa8d7fcbec895e6_.c)
 */

// Hidden C++ exception states: #wind=5
Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<<lambda_728d5297bcc969e7d53bc56e0e6c11ce> >,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Storage::IStorageFile,Windows::System::ILauncherOptions> *__fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_728d5297bcc969e7d53bc56e0e6c11ce_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Storage::IStorageFile,Windows::System::ILauncherOptions>::`scalar deleting destructor'(
        Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<<lambda_728d5297bcc969e7d53bc56e0e6c11ce> >,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Storage::IStorageFile,Windows::System::ILauncherOptions> *this,
        char a2)
{
  lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::__lambda_94b0e4456fe76bc89fa8d7fcbec895e6_((__int64 *)&this->_call);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spMarshal2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spMarshal1);
  this->__vftable = (Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<<lambda_728d5297bcc969e7d53bc56e0e6c11ce> >,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Storage::IStorageFile,Windows::System::ILauncherOptions>_vtbl *)Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
