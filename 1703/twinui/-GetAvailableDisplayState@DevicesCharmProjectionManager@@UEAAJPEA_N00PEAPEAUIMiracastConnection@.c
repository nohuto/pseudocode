/*
 * XREFs of ?GetAvailableDisplayState@DevicesCharmProjectionManager@@UEAAJPEA_N00PEAPEAUIMiracastConnection@@@Z @ 0x1803F7F20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::GetAvailableDisplayState(
        DevicesCharmProjectionManager *this,
        bool *pfIsSecondaryWiredDisplayConnected,
        bool *pfIsUnconnectedForciblePortAvailable,
        bool *pfIsMiracastSupported,
        IMiracastConnection **ppMiracastConnection)
{
  IMiracastConnection **v5; // rsi
  signed int v10; // ebx
  IMiracastConnection **v11; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+40h] [rbp+8h] BYREF

  v5 = ppMiracastConnection;
  ppMiracastConnection = 0LL;
  *v5 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock,
    &lock);
  v10 = this->_fIsSessionRemoteable ? 0x8000000E : 0;
  if ( !this->_fIsSessionRemoteable )
  {
    *pfIsMiracastSupported = this->_fIsMiracastSupported;
    *pfIsSecondaryWiredDisplayConnected = this->_fIsSecondaryWiredDisplayConnected;
    *pfIsUnconnectedForciblePortAvailable = this->_fIsUnconnectedForciblePortAvailable;
    if ( this->_spCurrentConnection.ptr_ )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppMiracastConnection);
      v10 = this->_spCurrentConnection.ptr_->QueryInterface(
              this->_spCurrentConnection.ptr_,
              &GUID_205df52f_f5ef_4035_81ee_ac2192457d4b,
              (void **)&ppMiracastConnection);
    }
  }
  if ( v10 >= 0 )
  {
    v11 = ppMiracastConnection;
    ppMiracastConnection = 0LL;
    *v5 = (IMiracastConnection *)v11;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppMiracastConnection);
  return (unsigned int)v10;
}
