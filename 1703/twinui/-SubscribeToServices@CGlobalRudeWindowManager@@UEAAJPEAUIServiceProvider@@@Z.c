/*
 * XREFs of ?SubscribeToServices@CGlobalRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18005B420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x180076DC0 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Register@UIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAVCGlobalRudeWindowManager@@@Z @ 0x18009EA8C (--$Register@UIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@Z.c)
 *     ??$Register@UIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@ZP81@EAAJK@ZW42@PEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@ZP81@EAAJK@Z1PEAVCGlobalRudeWindowManager@@@Z @ 0x18009EB40 (--$Register@UIDesktopVisibilityService@@P81@EAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDes.c)
 *     ??$Register@UIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@ZPEB_KIPEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK@ZP81@EAAJK@Z1IPEAVCGlobalRudeWindowManager@@@Z @ 0x18009EBFC (--$Register@UIImmersiveShellHookService@@P81@EAAJPEB_KIPEAUIImmersiveShellHookNotification@@PEAK.c)
 *     ??$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCGlobalRudeWindowManager@@@SmartCookie@@QEAAJPEAUIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PEAK@ZP81@EAAJK@ZPEAVCGlobalRudeWindowManager@@@Z @ 0x18009ECC4 (--$Register@UIImmersiveMonitorNotificationService@@P81@EAAJPEAUIImmersiveMonitorNotification@@PE.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3958 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CGlobalRudeWindowManager::SubscribeToServices(
        CGlobalRudeWindowManager *this,
        IServiceProvider *serviceProvider)
{
  HRESULT v4; // eax
  HRESULT (__fastcall *v5)(IImmersiveShellHookService *, const unsigned __int64 *, unsigned int, IImmersiveShellHookNotification *, unsigned int *); // r8
  HRESULT (__fastcall *v6)(IImmersiveShellHookService *, unsigned int); // r9
  unsigned int v7; // ebx
  HRESULT v8; // eax
  HRESULT (__fastcall *v9)(IImmersiveMonitorNotificationService *, IImmersiveMonitorNotification *, unsigned int *); // r8
  HRESULT (__fastcall *v10)(IImmersiveMonitorNotificationService *, unsigned int); // r9
  HRESULT v11; // eax
  HRESULT (__fastcall *v12)(IVirtualDesktopNotificationService *, IVirtualDesktopNotification *, unsigned int *); // r8
  HRESULT (__fastcall *v13)(IVirtualDesktopNotificationService *, unsigned int); // r9
  HRESULT v14; // eax
  HRESULT (__fastcall *v15)(IDesktopVisibilityService *, DESKTOP_VISIBILITY_NOTIFICATION_TYPE, IDesktopVisibilityChangesNotification *, unsigned int *); // r8
  HRESULT (__fastcall *v16)(IDesktopVisibilityService *, unsigned int); // r9
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  CGlobalRudeWindowManager *registerMethod; // [rsp+20h] [rbp-30h]
  DESKTOP_VISIBILITY_NOTIFICATION_TYPE registerMethoda; // [rsp+20h] [rbp-30h]
  unsigned int unregisterMethod; // [rsp+28h] [rbp-28h]
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> shellHookService; // [rsp+40h] [rbp-10h] BYREF
  __int64 v26; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<IDesktopVisibilityService> desktopVisibilityService; // [rsp+88h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService> virtualDesktopNotifications; // [rsp+90h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> monitorManager; // [rsp+98h] [rbp+48h] BYREF

  v26 = -2LL;
  shellHookService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&shellHookService);
  v4 = serviceProvider->QueryService(
         serviceProvider,
         (const _GUID *)&SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         (void **)&shellHookService);
  v7 = v4;
  if ( v4 < 0 )
  {
    v18 = 154;
LABEL_17:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v18,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v4);
    goto LABEL_14;
  }
  v4 = SmartCookie::Register<IImmersiveShellHookService,long (IImmersiveShellHookService::*)(unsigned __int64 const *,unsigned int,IImmersiveShellHookNotification *,unsigned long *),long (IImmersiveShellHookService::*)(unsigned long),unsigned __int64 const *,unsigned int,CGlobalRudeWindowManager *>(
         (SmartCookie *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::Nil>,1,0>,
         shellHookService.ptr_,
         v5,
         v6,
         (const unsigned __int64 *)registerMethod,
         unregisterMethod,
         (CGlobalRudeWindowManager *)((char *)this - 16));
  v7 = v4;
  if ( v4 < 0 )
  {
    v18 = 173;
    goto LABEL_17;
  }
  monitorManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
  v8 = serviceProvider->QueryService(
         serviceProvider,
         (const _GUID *)&SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         (void **)&monitorManager);
  v7 = v8;
  if ( v8 < 0 )
  {
    v19 = 176;
LABEL_20:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v19,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v8);
    goto LABEL_13;
  }
  v8 = SmartCookie::Register<IImmersiveMonitorNotificationService,long (IImmersiveMonitorNotificationService::*)(IImmersiveMonitorNotification *,unsigned long *),long (IImmersiveMonitorNotificationService::*)(unsigned long),CGlobalRudeWindowManager *>(
         (SmartCookie *)&this->m_shellHookCookie.m_unregisterFunction._Impl,
         monitorManager.ptr_,
         v9,
         v10,
         (CGlobalRudeWindowManager *)((char *)this - 16));
  v7 = v8;
  if ( v8 < 0 )
  {
    v19 = 181;
    goto LABEL_20;
  }
  virtualDesktopNotifications.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease(&virtualDesktopNotifications);
  v11 = serviceProvider->QueryService(
          serviceProvider,
          (const _GUID *)&SID_VirtualDesktopNotificationService,
          &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf,
          (void **)&virtualDesktopNotifications);
  v7 = v11;
  if ( v11 < 0 )
  {
    v20 = 184;
LABEL_23:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v20,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v11);
    goto LABEL_12;
  }
  v11 = SmartCookie::Register<IVirtualDesktopNotificationService,long (IVirtualDesktopNotificationService::*)(IVirtualDesktopNotification *,unsigned long *),long (IVirtualDesktopNotificationService::*)(unsigned long),CGlobalRudeWindowManager *>(
          (SmartCookie *)&this->m_monitorNotificationsCookie.m_unregisterFunction._Impl,
          virtualDesktopNotifications.ptr_,
          v12,
          v13,
          (CGlobalRudeWindowManager *)((char *)this - 16));
  v7 = v11;
  if ( v11 < 0 )
  {
    v20 = 189;
    goto LABEL_23;
  }
  desktopVisibilityService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&desktopVisibilityService);
  v14 = serviceProvider->QueryService(
          serviceProvider,
          (const _GUID *)&SID_GlobalDesktopVisibilityService,
          &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
          (void **)&desktopVisibilityService);
  v7 = v14;
  if ( v14 < 0 )
  {
    v21 = 192;
LABEL_27:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v21,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v14);
    goto LABEL_11;
  }
  v14 = SmartCookie::Register<IDesktopVisibilityService,long (IDesktopVisibilityService::*)(enum DESKTOP_VISIBILITY_NOTIFICATION_TYPE,IDesktopVisibilityChangesNotification *,unsigned long *),long (IDesktopVisibilityService::*)(unsigned long),enum DESKTOP_VISIBILITY_NOTIFICATION_TYPE,CGlobalRudeWindowManager *>(
          (SmartCookie *)&this->m_virtualDesktopNotificationsCookie.m_unregisterFunction._Impl,
          desktopVisibilityService.ptr_,
          v15,
          v16,
          registerMethoda,
          (CGlobalRudeWindowManager *)((char *)this - 16));
  v7 = v14;
  if ( v14 < 0 )
  {
    v21 = 198;
    goto LABEL_27;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_lock._Rep);
  v14 = serviceProvider->QueryService(
          serviceProvider,
          &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
          &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
          (void **)&this->m_lock._Rep);
  v7 = v14;
  if ( v14 < 0 )
  {
    v21 = 200;
    goto LABEL_27;
  }
  v7 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&desktopVisibilityService);
LABEL_12:
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease(&virtualDesktopNotifications);
LABEL_13:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
LABEL_14:
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&shellHookService);
  return v7;
}
