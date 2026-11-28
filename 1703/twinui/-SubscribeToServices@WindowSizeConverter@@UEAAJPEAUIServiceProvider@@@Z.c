/*
 * XREFs of ?SubscribeToServices@WindowSizeConverter@@UEAAJPEAUIServiceProvider@@@Z @ 0x180081F10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x18005B9F0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18005BBF0 (-GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowSizeConverter::SubscribeToServices(
        WindowSizeConverter *this,
        IServiceProvider *serviceProvider)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>,1,0> *v4; // rsi
  HRESULT v5; // ebx
  CImmersiveMonitorManager *v6; // rsi
  __int64 (__fastcall *DisconnectObject)(CImmersiveMonitorManager *, IImmersiveMonitor **); // rax
  IImmersiveMonitor **v8; // rdx
  int ImmersiveProxyMonitor; // eax
  int v10; // eax
  IImmersiveMonitorNotification *v11; // rdx
  unsigned int *p_m_windowMap; // r8
  HRESULT (__fastcall *Register)(IImmersiveMonitorNotificationService *, IImmersiveMonitorNotification *, unsigned int *); // rax
  int v14; // eax
  unsigned int v16; // edx
  HRESULT v17; // r9d
  unsigned int v18; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> spMonitorManagerNotificationService; // [rsp+50h] [rbp+8h] BYREF

  v4 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>,1,0>;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil>,1,0>);
  v5 = serviceProvider->QueryService(
         serviceProvider,
         (const _GUID *)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         (void **)v4);
  if ( v5 < 0 )
  {
    v16 = 227;
LABEL_15:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v16,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v5);
    return (unsigned int)v5;
  }
  v6 = (CImmersiveMonitorManager *)v4->__vftable;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap50);
  DisconnectObject = (__int64 (__fastcall *)(CImmersiveMonitorManager *, IImmersiveMonitor **))v6->DisconnectObject;
  v8 = (IImmersiveMonitor **)&this->gap50;
  if ( DisconnectObject == CImmersiveMonitorManager::GetImmersiveProxyMonitor )
    ImmersiveProxyMonitor = CImmersiveMonitorManager::GetImmersiveProxyMonitor(v6, v8);
  else
    ImmersiveProxyMonitor = DisconnectObject(v6, v8);
  v5 = ImmersiveProxyMonitor;
  if ( ImmersiveProxyMonitor < 0 )
  {
    v16 = 228;
    goto LABEL_15;
  }
  spMonitorManagerNotificationService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotificationService);
  v10 = serviceProvider->QueryService(
          serviceProvider,
          (const _GUID *)&SID_IImmersiveMonitorService,
          &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
          (void **)&spMonitorManagerNotificationService);
  v5 = v10;
  if ( v10 < 0 )
  {
    v17 = v10;
    v18 = 232;
LABEL_19:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v18,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v17);
    goto LABEL_10;
  }
  v11 = (IImmersiveMonitorNotification *)((unsigned __int64)&this->_rgPublish._celemCapacity & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_windowMap._Mysize >> 64));
  p_m_windowMap = (unsigned int *)&this->m_windowMap;
  Register = spMonitorManagerNotificationService.ptr_->Register;
  if ( (char *)Register == (char *)CImmersiveMonitorManager::Register )
    v14 = CImmersiveMonitorManager::Register(
            (CImmersiveMonitorManager *)spMonitorManagerNotificationService.ptr_,
            v11,
            p_m_windowMap);
  else
    v14 = Register(spMonitorManagerNotificationService.ptr_, v11, p_m_windowMap);
  v5 = v14;
  if ( v14 < 0 )
  {
    v17 = v14;
    v18 = 233;
    goto LABEL_19;
  }
  v5 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotificationService);
  return (unsigned int)v5;
}
