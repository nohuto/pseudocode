/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180310E30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3958 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DPA_GetPtr @ 0x1800CD660 (DPA_GetPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveMonitorManager::UnsubscribeFromServices(
        CImmersiveMonitorManager *this,
        IServiceProvider *pServiceProvider)
{
  int i; // edi
  _DWORD *v5; // rax
  _QWORD **Ptr; // rax
  void *LockSemaphore; // rcx
  IGITCookieObject *v8; // rcx
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> spShellHookService; // [rsp+50h] [rbp+10h] BYREF

  AcquireSRWLockExclusive(&g_MMLock);
  for ( i = 0; ; ++i )
  {
    v5 = *(_DWORD **)&this->gap80;
    if ( v5 )
      LODWORD(v5) = *v5;
    if ( i >= (int)v5 )
      break;
    Ptr = (_QWORD **)g_pfn_DPA_GetPtr(*(_DPA **)&this->gap80, i);
    (*(void (__fastcall **)(_QWORD *))(*Ptr[2] + 208LL))(Ptr[2]);
  }
  LockSemaphore = this->_cs.LockSemaphore;
  if ( LockSemaphore )
  {
    this->_cs.LockSemaphore = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)LockSemaphore + 16LL))(LockSemaphore);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_cs.SpinCount);
  if ( this->_cs.RecursionCount )
  {
    spShellHookService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellHookService);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           &IID_IImmersiveSystemMode,
           &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
           (void **)&spShellHookService) >= 0 )
      spShellHookService.ptr_->Unregister(spShellHookService.ptr_, this->_cs.RecursionCount);
    this->_cs.RecursionCount = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellHookService);
  }
  if ( HIDWORD(this->_cs.DebugInfo) )
  {
    spShellHookService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellHookService);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           &IID_IImmersiveWindowMessageService,
           &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           (void **)&spShellHookService) >= 0 )
      spShellHookService.ptr_->Unregister(spShellHookService.ptr_, HIDWORD(this->_cs.DebugInfo));
    HIDWORD(this->_cs.DebugInfo) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellHookService);
  }
  if ( this->_cs.LockCount )
  {
    spShellHookService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&spShellHookService);
    if ( pServiceProvider->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           (void **)&spShellHookService) >= 0 )
      spShellHookService.ptr_->Unregister(spShellHookService.ptr_, this->_cs.LockCount);
    this->_cs.LockCount = 0;
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&spShellHookService);
  }
  ReleaseSRWLockExclusive(&g_MMLock);
  v8 = this->_displayChangeListeners._rgspCallbacks._parrayT->ptr_;
  if ( v8 )
    v8->__vftable[5].AddRef(v8);
  return 0LL;
}
