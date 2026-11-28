/*
 * XREFs of ?RuntimeClassInitialize@TabletModeCoverWindow@@QEAAJPEAUIUnknown@@@Z @ 0x18007BF30
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeCoverWindow@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeCoverWindow@@AEAPEAUIUnknown@@@Z @ 0x1800B6D38 (--$MakeAndInitialize@VTabletModeCoverWindow@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?CreateCoverWindow@TabletModeCoverWindow@@AEAAJXZ @ 0x18007C060 (-CreateCoverWindow@TabletModeCoverWindow@@AEAAJXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeCoverWindow::RuntimeClassInitialize(
        TabletModeCoverWindow *this,
        IUnknown *serviceProvider)
{
  ITabletModePositioner *ptr; // rcx
  int Service; // eax
  unsigned int v6; // ebx
  ITabletModeControllerPriv *v7; // rcx
  unsigned int v9; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    &this->m_lock.SRWLock_);
  ptr = this->m_positioner.ptr_;
  if ( ptr )
  {
    this->m_positioner.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Service = IUnknown_QueryService(
              serviceProvider,
              &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
              &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
              (void **)&this->m_positioner.ptr_);
  v6 = Service;
  if ( Service < 0 )
  {
    v9 = 173;
LABEL_17:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      Service);
    goto LABEL_11;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
  Service = IUnknown_QueryService(
              serviceProvider,
              &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
              &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
              (void **)&this->m_viewCollection.ptr_);
  v6 = Service;
  if ( Service < 0 )
  {
    v9 = 174;
    goto LABEL_17;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_priviledgedPositioner);
  Service = IUnknown_QueryService(
              serviceProvider,
              &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6,
              &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6,
              (void **)&this->m_priviledgedPositioner.ptr_);
  v6 = Service;
  if ( Service < 0 )
  {
    v9 = 175;
    goto LABEL_17;
  }
  v7 = this->m_tabletModeController.ptr_;
  if ( v7 )
  {
    this->m_tabletModeController.ptr_ = 0LL;
    v7->Release(v7);
  }
  Service = IUnknown_QueryService(
              serviceProvider,
              &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
              &GUID_3873e6f1_a2b6_443a_92f3_dc3923dc6f54,
              (void **)&this->m_tabletModeController.ptr_);
  v6 = Service;
  if ( Service < 0 )
  {
    v9 = 176;
    goto LABEL_17;
  }
  Service = TabletModeCoverWindow::CreateCoverWindow(this);
  v6 = Service;
  if ( Service < 0 )
  {
    v9 = 177;
    goto LABEL_17;
  }
  PostMessageW(this->_hwnd, 0x401u, 0LL, 0LL);
  v6 = 0;
LABEL_11:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return v6;
}
