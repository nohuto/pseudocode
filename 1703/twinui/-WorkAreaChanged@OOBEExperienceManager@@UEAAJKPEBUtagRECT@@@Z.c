/*
 * XREFs of ?WorkAreaChanged@OOBEExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x18036AF90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18005913C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1803016F0 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OOBEExperienceManager::WorkAreaChanged(
        OOBEExperienceManager *this,
        unsigned int dwBandID,
        const tagRECT *prcNewWorkArea)
{
  HRESULT v5; // eax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lockShared; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<INtUserViewWrapper> ntUserViewWrapper; // [rsp+58h] [rbp+20h] BYREF

  v8 = -2LL;
  if ( dwBandID == 13 || dwBandID == 1 )
  {
    ntUserViewWrapper.ptr_ = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockShared(
      (Microsoft::WRL::Wrappers::SRWLock *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0>,
      &lockShared);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
      &ntUserViewWrapper,
      (const Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&this->_rgPublish._celem);
    if ( lockShared.m_ptr )
      ReleaseSRWLockShared(lockShared.m_ptr);
    if ( ntUserViewWrapper.ptr_ )
    {
      v5 = ntUserViewWrapper.ptr_->SetPosition(ntUserViewWrapper.ptr_, prcNewWorkArea);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xAFu,
          "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v5);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ntUserViewWrapper);
  }
  return 0LL;
}
