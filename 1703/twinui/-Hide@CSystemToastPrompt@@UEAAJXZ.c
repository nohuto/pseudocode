/*
 * XREFs of ?Hide@CSystemToastPrompt@@UEAAJXZ @ 0x180368600
 * Callers:
 *     ??1CSystemToastPrompt@@UEAA@XZ @ 0x180368204 (--1CSystemToastPrompt@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180073428 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSystemToastPrompt::Hide(CSystemToastPrompt *this)
{
  HWND__ *hwndToTakeForeground; // rcx
  AgileGitPtr *p_gitToast; // rdi
  AgileGitPtr *p_gitToastNotifier; // rsi
  int v5; // ebx
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification> spToast; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotifier> spToastNotifier; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection csScopeToastObjectLock; // [rsp+50h] [rbp+30h] BYREF

  spToastNotifier.ptr_ = 0LL;
  spToast.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csToastObjectLock, &csScopeToastObjectLock);
  hwndToTakeForeground = this->_hwndToTakeForeground;
  this->fIsHidden = 1;
  if ( hwndToTakeForeground )
  {
    SendMessageW(hwndToTakeForeground, 0x10u, 0LL, 0LL);
    this->_hwndToTakeForeground = 0LL;
  }
  p_gitToast = &this->_gitToast;
  if ( this->_gitToast._spAgileReference.ptr_
    && (p_gitToastNotifier = &this->_gitToastNotifier, this->_gitToastNotifier._spAgileReference.ptr_) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spToast);
    v5 = AgileGitPtr::CopyLocal(&this->_gitToast, &GUID_997e2675_059e_4e60_8b06_1760917c8b80, (void **)&spToast.ptr_);
    if ( v5 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spToastNotifier);
      v5 = AgileGitPtr::CopyLocal(
             p_gitToastNotifier,
             &GUID_75927b93_03f3_41ec_91d3_6e5bac1b38e7,
             (void **)&spToastNotifier.ptr_);
      if ( v5 >= 0 )
      {
        v5 = spToastNotifier.ptr_->Hide(spToastNotifier.ptr_, spToast.ptr_);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_gitToast);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_gitToastNotifier);
      }
    }
  }
  else
  {
    v5 = -2147467260;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&csScopeToastObjectLock);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spToast);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spToastNotifier);
  return (unsigned int)v5;
}
