/*
 * XREFs of ?Invoke@DevicesCharmProjectionManagerEventHandlerAdapter@@UEAAJXZ @ 0x1803F85C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180073428 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DevicesCharmProjectionManagerEventHandlerAdapter::Invoke(
        DevicesCharmProjectionManagerEventHandlerAdapter *this)
{
  Microsoft::WRL::ComPtr<IDevicesCharmProjectionManagerEventHandler> spEventHandler; // [rsp+30h] [rbp+8h] BYREF

  spEventHandler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEventHandler);
  if ( (int)AgileGitPtr::CopyLocal(
              &this->_spgitEventHandler,
              &GUID_96466650_5aa4_4148_9851_4001554daae8,
              (void **)&spEventHandler.ptr_) >= 0 )
    spEventHandler.ptr_->OnCurrentMiracastConnectionChanged(spEventHandler.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spEventHandler);
  return 0LL;
}
