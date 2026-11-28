/*
 * XREFs of ?CompleteOperationAndNotify@DeviceUninstaller@@AEAAXJ@Z @ 0x180404B5C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___::Run @ 0x180404C70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b020e5bc69e054340877b020e11ae583___::Run @ 0x180404C80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b020e5bc69e054340877b020e11ae583___--Run.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Sd @ 0x1801EB218 (WPP_SF_Sd.c)
 */

void __fastcall DeviceUninstaller::CompleteOperationAndNotify(DeviceUninstaller *this, unsigned int hrStatus)
{
  IAppLayoutItem *ptr; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v5; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IDeviceUninstallerListener> spListener; // [rsp+70h] [rbp+18h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+78h] [rbp+20h] BYREF

  ptr = 0LL;
  spListener.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csLock, &lock);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x15u,
      WPP_c8905663d5453cd498930692bf01a80d_Traceguids,
      this->_strDeviceContainerID._pszStringData,
      hrStatus);
  }
  if ( this->_spListener.ptr_ )
  {
    v5.ptr_ = (IAppLayoutItem *)this->_spListener.ptr_;
    ptr = v5.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
    v5.ptr_ = 0LL;
    spListener.ptr_ = (IDeviceUninstallerListener *)ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spListener);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  this->Shutdown(this);
  if ( ptr )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x16u,
        WPP_c8905663d5453cd498930692bf01a80d_Traceguids,
        this->_strDeviceContainerID._pszStringData,
        hrStatus);
    }
    ((void (__fastcall *)(IAppLayoutItem *, _QWORD))ptr->GetType)(ptr, hrStatus);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spListener);
}
