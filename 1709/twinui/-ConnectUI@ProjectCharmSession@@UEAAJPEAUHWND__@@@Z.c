/*
 * XREFs of ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x1803CC900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     WPP_SF_q @ 0x1801CAE20 (WPP_SF_q.c)
 *     ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@PEAPEAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x1803CCAD0 (-CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@P.c)
 *     ?ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ @ 0x1803CD8A8 (-ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ.c)
 *     ?ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ @ 0x1803CD8D8 (-ShutdownMiracastConnectionUIEventForwarder@ProjectCharmSession@@AEAAXXZ.c)
 */

__int64 __fastcall ProjectCharmSession::ConnectUI(ProjectCharmSession *this, HWND__ *hwndListener)
{
  PVOID *v4; // rcx
  HWND__ *hwndUIListener; // rax
  int v6; // esi
  int v7; // eax
  IDevicesCharmProjectionManager *ptr; // rbx
  Microsoft::WRL::ComPtr<IMiracastConnection> spConnection; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csLock, &lock);
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xFu, WPP_01c2fa9b0da437bf044fec101af14541_Traceguids, hwndListener);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  hwndUIListener = this->_hwndUIListener;
  if ( hwndListener == hwndUIListener )
  {
    v6 = -2147483634;
  }
  else
  {
    if ( hwndUIListener )
    {
      if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 108) & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
        WPP_SF_((unsigned __int64)v4[12], 0x10u, WPP_01c2fa9b0da437bf044fec101af14541_Traceguids);
      ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
      ProjectCharmSession::ShutdownDeviceUninstaller(this);
      this->_spDevicesCharmProjectionManager.ptr_->DisconnectUI(this->_spDevicesCharmProjectionManager.ptr_);
    }
    v7 = this->_spDevicesCharmProjectionManager.ptr_->ConnectUI(this->_spDevicesCharmProjectionManager.ptr_);
    v6 = v7;
    if ( v7 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x11u, WPP_01c2fa9b0da437bf044fec101af14541_Traceguids, v7);
      }
    }
    else
    {
      spConnection.ptr_ = 0LL;
      this->_hwndUIListener = hwndListener;
      ptr = this->_spDevicesCharmProjectionManager.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
      ptr->GetCurrentMiracastConnection(ptr, &spConnection.ptr_);
      if ( spConnection.ptr_ )
      {
        ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spMiracastConnectionUIEventForwarder);
        v6 = MiracastConnectionEventHwndForwarder::CreateAndAttach(
               spConnection.ptr_,
               this->_hwndUIListener,
               &this->_spMiracastConnectionUIEventForwarder.ptr_);
      }
      if ( v6 < 0 )
        this->_spDevicesCharmProjectionManager.ptr_->DisconnectUI(this->_spDevicesCharmProjectionManager.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
    }
    if ( v6 < 0 )
    {
      this->_hwndUIListener = 0LL;
      ProjectCharmSession::ShutdownMiracastConnectionUIEventForwarder(this);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return (unsigned int)v6;
}
