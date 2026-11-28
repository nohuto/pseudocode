/*
 * XREFs of ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006F1E0
 * Callers:
 *     ?SubscribeToServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800E2830 (-SubscribeToServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800E2B6C (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CBackstackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18015B3F0 (-SubscribeToServices@CBackstackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180072580 (-QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180073DC0 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIImmersiveMonitorNotificationService@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIImmersiveMonitorManager@@U?$InterfaceList@UIImmersiveMonitorManagerInternal@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009BD50 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_18009BD50.c)
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18011B920 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveProxyMonitor::QueryService(
        CImmersiveProxyMonitor *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // r12d
  __int64 v9; // rax
  HRESULT Service; // ebx
  __int64 v11; // rax
  __int64 v12; // r13
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rax
  HRESULT ConnectedObjects; // eax
  CWRLObjectWithGITSite *v15; // rcx
  int (*v16)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **); // rax
  IUnknown *v17; // rcx
  void (*Release)(void); // rax
  IUnknown *v19; // rcx
  __int64 v21; // rax
  __int64 v22; // rbx
  IUnknown *v23; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk[3]; // [rsp+38h] [rbp-18h] BYREF

  punk[1] = (IUnknown *)-2LL;
  v8 = -2147467262;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4;
  if ( v9 )
  {
    Service = AgileProfferServiceImpl::QueryService((CImmersiveProxyMonitor *)((char *)this - 48), a2, a3, a4);
    if ( Service >= 0 )
      return (unsigned int)Service;
    v23 = 0LL;
    AcquireSRWLockShared(&SRWLock);
    v11 = *((_QWORD *)this + 2);
    if ( v11 )
    {
      v12 = *(_QWORD *)(v11 + 8);
      if ( v12 )
        Service = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(v12 + 16))(
                    *(_QWORD *)(v12 + 16),
                    &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
                    &v23);
    }
    ReleaseSRWLockShared(&SRWLock);
    if ( v23 )
    {
      AddRef = v23->__vftable[9].AddRef;
      if ( (char *)AddRef == (char *)CImmersiveMonitor::QueryConnectedObjects )
        ConnectedObjects = CImmersiveMonitor::QueryConnectedObjects((CImmersiveMonitor *)v23, a2, a3, a4);
      else
        ConnectedObjects = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, const struct _GUID *, void **))AddRef)(
                             v23,
                             a2,
                             a3,
                             a4);
      Service = ConnectedObjects;
    }
    if ( Service < 0 )
    {
      v15 = (CImmersiveProxyMonitor *)((char *)this - 88);
      punk[0] = 0LL;
      v16 = *(int (**)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **))(*((_QWORD *)this - 11) + 32LL);
      if ( v16 == CWRLObjectWithGITSite::GetSite )
        CWRLObjectWithGITSite::GetSite(v15, &GUID_00000000_0000_0000_c000_000000000046, (void **)punk);
      else
        ((void (__fastcall *)(CWRLObjectWithGITSite *, GUID *, IUnknown **))v16)(
          v15,
          &GUID_00000000_0000_0000_c000_000000000046,
          punk);
      Service = IUnknown_QueryService(punk[0], a2, a3, a4);
      v17 = punk[0];
      if ( punk[0] )
      {
        punk[0] = 0LL;
        Release = (void (*)(void))v17->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManager,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
        else
          Release();
      }
    }
  }
  else
  {
    AcquireSRWLockShared(&SRWLock);
    v23 = 0LL;
    v21 = *((_QWORD *)this + 2);
    if ( v21 )
    {
      v22 = *(_QWORD *)(v21 + 8);
      if ( v22 )
        v8 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(v22 + 16))(
               *(_QWORD *)(v22 + 16),
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               &v23);
    }
    ReleaseSRWLockShared(&SRWLock);
    if ( v8 < 0 || (Service = IUnknown_QueryService(v23, a2, a3, a4), Service < 0) )
      Service = (**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 14))(
                  (char *)this - 112,
                  a3,
                  a4);
  }
  v19 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    ((void (__fastcall *)(IUnknown *))v19->Release)(v19);
  }
  return (unsigned int)Service;
}
