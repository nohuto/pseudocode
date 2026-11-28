/*
 * XREFs of ?CompleteInitialization@CFallbackWindow@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveShellHookService@@@Z @ 0x180182B00
 * Callers:
 *     ?SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007D730 (-SubscribeToServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x1800743B0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x1800743F0 (-GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?StartProcessingActivation@CIAMSpecialWindowBase@@UEAAXPEAUIImmersiveShellHookService@@@Z @ 0x1800BF5A0 (-StartProcessingActivation@CIAMSpecialWindowBase@@UEAAXPEAUIImmersiveShellHookService@@@Z.c)
 *     ?_SizeWindow@CFallbackWindow@@AEAAXPEAUIImmersiveMonitor@@@Z @ 0x180182954 (-_SizeWindow@CFallbackWindow@@AEAAXPEAUIImmersiveMonitor@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFallbackWindow::CompleteInitialization(
        CFallbackWindow *this,
        struct IImmersiveMonitorManager *a2,
        struct IImmersiveShellHookService *a3)
{
  struct IImmersiveMonitor **v6; // r14
  __int64 (__fastcall *v7)(CImmersiveMonitorManager *, struct IImmersiveMonitor **); // rax
  int ImmersiveProxyMonitor; // eax
  int v9; // ebx
  struct IUnknown *v10; // rdx
  unsigned int *v11; // r8
  __int64 (__fastcall *v12)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *); // rax
  int v13; // eax
  CIAMSpecialWindowBase *v14; // rcx
  void (__fastcall *v15)(CIAMSpecialWindowBase *, struct IImmersiveShellHookService *); // rax
  CImmersiveMonitorManager *v17; // [rsp+50h] [rbp+8h] BYREF

  v6 = (struct IImmersiveMonitor **)((char *)this + 48);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  v7 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 64LL);
  if ( v7 == CImmersiveMonitorManager::GetImmersiveProxyMonitor )
    ImmersiveProxyMonitor = CImmersiveMonitorManager::GetImmersiveProxyMonitor(a2, v6);
  else
    ImmersiveProxyMonitor = v7(a2, v6);
  v9 = ImmersiveProxyMonitor;
  if ( ImmersiveProxyMonitor >= 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
    v9 = (**(__int64 (__fastcall ***)(struct IImmersiveMonitorManager *, GUID *, CImmersiveMonitorManager **))a2)(
           a2,
           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           &v17);
    if ( v9 >= 0 )
    {
      if ( this == (CFallbackWindow *)56 )
        v10 = 0LL;
      else
        v10 = (struct IUnknown *)((char *)this + 8);
      v11 = (unsigned int *)((char *)this + 40);
      v12 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *))(*(_QWORD *)v17 + 24LL);
      if ( v12 == CImmersiveMonitorManager::Register )
        v13 = CImmersiveMonitorManager::Register(v17, v10, v11);
      else
        v13 = v12(v17, v10, v11);
      v9 = v13;
      if ( v13 >= 0 )
      {
        CFallbackWindow::_SizeWindow((HWND *)this - 7, *v6);
        v14 = (CFallbackWindow *)((char *)this - 40);
        v15 = *(void (__fastcall **)(CIAMSpecialWindowBase *, struct IImmersiveShellHookService *))(*((_QWORD *)this - 5)
                                                                                                  + 32LL);
        if ( v15 == CIAMSpecialWindowBase::StartProcessingActivation )
          CIAMSpecialWindowBase::StartProcessingActivation(v14, a3);
        else
          v15(v14, a3);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
  }
  return (unsigned int)v9;
}
