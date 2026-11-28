/*
 * XREFs of ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x1801C3E98
 * Callers:
 *     _CBrokeredLauncher::_LaunchFileAsync_enum_Windows::System::LaunchFileStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4____::_1_::dtor$9 @ 0x1801C0976 (_CBrokeredLauncher--_LaunchFileAsync_enum_Windows--System--LaunchFileStatus_Windows_ea_1801C0976.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$9 @ 0x1801C0D22 (_CBrokeredLauncher--_LaunchFileAsync_bool_Windows--Internal--CBasicResult_unsigned__ea_1801C0D22.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_enum_Windows::System::LaunchUriStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3____::_1_::dtor$6 @ 0x1801C1178 (_CBrokeredLauncher--_LaunchUriAsync_enum_Windows--System--LaunchUriStatus_Windows--_ea_1801C1178.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$6 @ 0x1801C15C0 (_CBrokeredLauncher--_LaunchUriAsync_bool_Windows--Internal--CBasicResult_unsigned_c_ea_1801C15C0.c)
 *     __lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1__::_1_::dtor$4 @ 0x1801C35E9 (__lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_--__lambda_6f49b1e4ea137c1b51d700a8f0ea28_ea_1801C35E9.c)
 *     __lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::__lambda_94b0e4456fe76bc89fa8d7fcbec895e6__::_1_::dtor$5 @ 0x1801C3794 (__lambda_94b0e4456fe76bc89fa8d7fcbec895e6_--__lambda_94b0e4456fe76bc89fa8d7fcbec895_ea_1801C3794.c)
 *     _CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::dtor$1 @ 0x1801CAE28 (_CBrokeredLauncher--LaunchFromCachedUriLaunchRequest_--_1_--dtor$1.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$9 @ 0x1801D1DC3 (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$9.c)
 *     _lambda_7fcf3782870838d873d2019922978636_::__lambda_7fcf3782870838d873d2019922978636_ @ 0x18044FFB4 (_lambda_7fcf3782870838d873d2019922978636_--__lambda_7fcf3782870838d873d2019922978636_.c)
 *     ??_E?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIShellItem@@U5@@Internal@Windows@@UEAAPEAXI@Z @ 0x1804508E0 (--_E-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_@@@I.c)
 *     ?RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x180453030 (-RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU-$IAsyncOperation@PEAVStorageFolder@Storag.c)
 *     ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1804531A0 (-RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU-$I.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation(
        Windows::Internal::AsyncWindowOperation *this)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  void (*Release)(void); // rax
  Windows::Internal::AsyncWindowOperation::CWindowData *v4; // rcx

  ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->_wpOperation.ptr_;
  if ( ptr )
  {
    this->_wpOperation.ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      Release();
  }
  v4 = this->_spWindowData.ptr_;
  if ( v4 )
  {
    this->_spWindowData.ptr_ = 0LL;
    v4->Release(v4);
  }
}
