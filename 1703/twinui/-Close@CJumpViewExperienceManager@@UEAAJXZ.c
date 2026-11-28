/*
 * XREFs of ?Close@CJumpViewExperienceManager@@UEAAJXZ @ 0x1802666A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CJumpViewExperienceManager::Close(CJumpViewExperienceManager *this)
{
  __int64 value; // rbx
  __int64 v3; // rcx
  Microsoft::WRL::ComPtr<IActiveZBandNotificationForMonitorService> spZbandService; // [rsp+50h] [rbp+8h] BYREF

  if ( LODWORD(this->m_monitorNotifyService.ptr_) && this->m_viewExperience._tokenTest.value )
  {
    spZbandService.ptr_ = 0LL;
    value = this->m_viewExperience._tokenTest.value;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spZbandService);
    if ( (*(int (__fastcall **)(__int64, GUID *, GUID *, Microsoft::WRL::ComPtr<IActiveZBandNotificationForMonitorService> *))(*(_QWORD *)value + 24LL))(
           value,
           &IID_IActiveZBandNotificationForMonitorService,
           &GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704,
           &spZbandService) >= 0 )
      spZbandService.ptr_->Unregister(spZbandService.ptr_, (unsigned int)this->m_monitorNotifyService.ptr_);
    LODWORD(this->m_monitorNotifyService.ptr_) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spZbandService);
  }
  if ( LODWORD(this->m_realmActivationHistory.ptr_) )
  {
    (*(void (__fastcall **)(HSTRING__ *))(*(_QWORD *)this->m_params.hstr_ + 32LL))(this->m_params.hstr_);
    LODWORD(this->m_realmActivationHistory.ptr_) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_params);
  }
  if ( HIDWORD(this->m_realmActivationHistory.ptr_) )
  {
    ((void (__fastcall *)(IServiceProvider *))this->m_serviceProvider.ptr_->__vftable[1].QueryInterface)(this->m_serviceProvider.ptr_);
    HIDWORD(this->m_realmActivationHistory.ptr_) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_serviceProvider);
  }
  v3 = *(_QWORD *)&this->m_viewExperience._isViewStateChanging;
  if ( v3 )
  {
    *(_QWORD *)&this->m_viewExperience._isViewStateChanging = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_viewExperience._tokenTest);
  return 0LL;
}
