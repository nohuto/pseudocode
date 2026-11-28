/*
 * XREFs of ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x1801A1864
 * Callers:
 *     _CBrokeredLauncher::_LaunchFileAsync_enum_Windows::System::LaunchFileStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4____::_1_::dtor$9 @ 0x18019E37F (_CBrokeredLauncher--_LaunchFileAsync_enum_Windows--System--LaunchFileStatus_Windows_ea_18019E37F.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$9 @ 0x18019E7F5 (_CBrokeredLauncher--_LaunchFileAsync_bool_Windows--Internal--CBasicResult_unsigned__ea_18019E7F5.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_enum_Windows::System::LaunchUriStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3____::_1_::dtor$7 @ 0x18019EC13 (_CBrokeredLauncher--_LaunchUriAsync_enum_Windows--System--LaunchUriStatus_Windows--_ea_18019EC13.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$7 @ 0x18019F035 (_CBrokeredLauncher--_LaunchUriAsync_bool_Windows--Internal--CBasicResult_unsigned_c_ea_18019F035.c)
 *     _CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::dtor$1 @ 0x1801A88E1 (_CBrokeredLauncher--LaunchFromCachedUriLaunchRequest_--_1_--dtor$1.c)
 *     _CBrokeredLauncher::_LaunchFolderAsync_::_1_::dtor$7 @ 0x1801B0823 (_CBrokeredLauncher--_LaunchFolderAsync_--_1_--dtor$7.c)
 *     ??_E?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIShellItem@@U5@@Internal@Windows@@UEAAPEAXI@Z @ 0x1804150E0 (--_E-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_@@@I.c)
 *     ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x180418210 (-RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU-$I.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation(
        Windows::Internal::AsyncWindowOperation *this)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *ptr; // rcx
  void (*Release)(void); // rax
  Windows::Internal::AsyncWindowOperation::CWindowData *v4; // rcx

  ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)this->_wpOperation.ptr_;
  if ( ptr )
  {
    this->_wpOperation.ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(ptr);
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
