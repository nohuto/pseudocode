/*
 * XREFs of ?PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18014CC80
 * Callers:
 *     ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x18006EF30 (-ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x180072590 (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCSnapAssistControllerBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800692B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCSnapAssistControllerBase@@VNil@Details@WRL@Mic.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISnapServiceProviderInternal@@U?$InterfaceList@UISnapServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006AA20 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UISnapServiceProviderInternal@@U-$InterfaceList@.c)
 *     ?v_PublishServices@CApplicationViewManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18008BA40 (-v_PublishServices@CApplicationViewManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 *     ?v_PublishServices@CImmersiveWindowMessageService@@EEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180109810 (-v_PublishServices@CImmersiveWindowMessageService@@EEAAJPEAUIServiceProvider@@PEAUIProfferServic.c)
 *     ?v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1801153F0 (-v_PublishServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@PEAUIProfferServic.c)
 *     ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x18011B790 (-ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z.c)
 *     ?v_PublishServices@ViewEventDispatcher@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180121B60 (-v_PublishServices@ViewEventDispatcher@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIVirtualDesktopManagerPrivate@@UIVirtualDesktopManagerInternal@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UISuspendableVirtualDesktopManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014D020 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIVirtualDesktopManagerPrivat.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIVirtualDesktopTabletModePolicy@@UIVirtualDesktopTabletModePolicyService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017D950 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIVirtualDesktopTabletModePol.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIVirtualDesktopAnimationSyncNotificationServicePrivate@@UIVirtualDesktopAnimationSyncNotificationService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017DD10 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIVirtualDesktopAnimationSync.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellComponent::PublishServices(
        RTL_SRWLOCK *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  __int64 (__fastcall *v5)(CImmersiveWindowMessageService *, struct IServiceProvider *, struct IProfferService *); // rax
  int v6; // eax
  __int64 v7; // rdx
  int v8; // ebx
  char *v9; // r15
  __int64 v10; // r14
  char *Ptr; // rax
  struct IServiceProvider *v12; // r8
  __int64 (__fastcall ***v13)(__int64, const GUID *, struct IServiceProvider **); // rcx
  struct IServiceProvider *v14; // rcx
  const struct _GUID *v15; // rdx
  HRESULT (__stdcall *ProfferService)(IProfferService *, const GUID *const, IServiceProvider *, DWORD *); // rax
  unsigned int *Data4; // r9
  int v18; // eax
  struct IServiceProvider *v19; // rcx
  __int64 (__fastcall *v21)(__int64, const GUID *, struct IServiceProvider **); // rax
  struct IServiceProvider *v22; // [rsp+60h] [rbp+30h] BYREF

  v5 = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, struct IServiceProvider *, struct IProfferService *))*((_QWORD *)this->Ptr + 10);
  if ( (char *)v5 == (char *)CShellExperienceManagerFactory::v_PublishServices )
  {
    v6 = CShellExperienceManagerFactory::v_PublishServices(this, a2, a3);
  }
  else if ( v5 == CApplicationViewManager::v_PublishServices )
  {
    v6 = CApplicationViewManager::v_PublishServices((CApplicationViewManager *)this, a2, a3);
  }
  else if ( v5 == CImmersiveWindowMessageService::v_PublishServices )
  {
    v6 = CImmersiveWindowMessageService::v_PublishServices((CImmersiveWindowMessageService *)this, a2, a3);
  }
  else if ( v5 == ViewEventDispatcher::v_PublishServices )
  {
    v6 = ViewEventDispatcher::v_PublishServices((ViewEventDispatcher *)this, a2, a3);
  }
  else
  {
    v6 = ((__int64 (__fastcall *)(RTL_SRWLOCK *, struct IServiceProvider *))v5)(this, a2);
  }
  v8 = v6;
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
    do
    {
      if ( v9 >= this[3].Ptr )
        break;
      Ptr = (char *)this[2].Ptr;
      v12 = 0LL;
      v22 = 0LL;
      v13 = *(__int64 (__fastcall ****)(__int64, const GUID *, struct IServiceProvider **))&Ptr[v10 + 16];
      if ( !v13 )
        goto LABEL_10;
      v21 = **v13;
      if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopAnimationSyncNotificationServicePrivate,IVirtualDesktopAnimationSyncNotificationService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopAnimationSyncNotificationServicePrivate,IVirtualDesktopAnimationSyncNotificationService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
          v13,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          &v22);
      }
      else if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopTabletModePolicy,IVirtualDesktopTabletModePolicyService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopTabletModePolicy,IVirtualDesktopTabletModePolicyService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
          v13,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          &v22);
      }
      else if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapServiceProviderInternal,Microsoft::WRL::Details::InterfaceList<ISnapServiceProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISnapServiceProviderInternal,Microsoft::WRL::Details::InterfaceList<ISnapServiceProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
          (__int64)v13,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          &v22);
      }
      else if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopManagerPrivate,IVirtualDesktopManagerInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ISuspendableVirtualDesktopManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopManagerPrivate,IVirtualDesktopManagerInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ISuspendableVirtualDesktopManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
          v13,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          &v22);
      }
      else if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CSnapAssistControllerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CSnapAssistControllerBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
          (__int64)v13,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          &v22);
      }
      else
      {
        v21((__int64)v13, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v22);
      }
      v12 = v22;
      if ( !v22 )
      {
LABEL_10:
        if ( this != (RTL_SRWLOCK *)-8LL )
        {
          (*((void (__fastcall **)(RTL_SRWLOCK *))this[1].Ptr + 1))(this + 1);
          v12 = v22;
        }
        v14 = v12;
        v22 = (struct IServiceProvider *)&this[1];
        v12 = (struct IServiceProvider *)&this[1];
        if ( v14 )
        {
          ((void (__fastcall *)(struct IServiceProvider *, __int64, struct IServiceProvider *))v14->Release)(
            v14,
            v7,
            v12);
          v12 = v22;
        }
      }
      v15 = (const struct _GUID *)((char *)this[2].Ptr + v10);
      ProfferService = a3->lpVtbl->ProfferService;
      Data4 = (unsigned int *)v15[1].Data4;
      v18 = (char *)ProfferService == (char *)AgileProfferServiceImpl::ProfferService
          ? AgileProfferServiceImpl::ProfferService((RTL_SRWLOCK *)a3, v15, v12, Data4)
          : ((__int64 (__fastcall *)(struct IProfferService *, const struct _GUID *, struct IServiceProvider *, unsigned int *))ProfferService)(
              a3,
              v15,
              v12,
              Data4);
      v19 = v22;
      v8 = v18;
      if ( v22 )
      {
        v22 = 0LL;
        ((void (__fastcall *)(struct IServiceProvider *))v19->Release)(v19);
      }
      ++v9;
      v10 += 32LL;
    }
    while ( v8 >= 0 );
  }
  return (unsigned int)v8;
}
