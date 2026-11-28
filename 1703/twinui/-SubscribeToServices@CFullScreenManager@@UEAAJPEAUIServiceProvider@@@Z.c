/*
 * XREFs of ?SubscribeToServices@CFullScreenManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180088C50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x18005B9F0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800CCB50 (-IsPPIEdition@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFullScreenManager::SubscribeToServices(
        CFullScreenManager *this,
        IServiceProvider *pServiceProvider)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned __int64 *p_celemCapacity; // r8
  IImmersiveMonitorNotification *v7; // rdx
  HRESULT (__fastcall *Register)(IImmersiveMonitorNotificationService *, IImmersiveMonitorNotification *, unsigned int *); // rax
  int v9; // eax
  HRESULT v11; // eax
  IImmersiveMonitorManager *ptr; // rbx
  int Service; // eax
  unsigned int v14; // edx
  HRESULT v15; // r9d
  unsigned int v16; // edx
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> spMonitorManagerNotificationService; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spPrimaryMonitor; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+78h] [rbp+38h] BYREF

  if ( IsPPIEdition() )
  {
    spMonitorManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    v11 = pServiceProvider->QueryService(
            pServiceProvider,
            (const _GUID *)&SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            (void **)&spMonitorManager);
    v5 = v11;
    if ( v11 >= 0 )
    {
      spPrimaryMonitor.ptr_ = 0LL;
      ptr = spMonitorManager.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPrimaryMonitor);
      Service = ptr->QueryService(
                  ptr,
                  0LL,
                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                  (void **)&spPrimaryMonitor.ptr_);
      v5 = Service;
      if ( Service >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_dwZBandNotificationCookie);
        Service = IUnknown_QueryService(
                    spPrimaryMonitor.ptr_,
                    &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                    &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
                    (void **)&this->_dwZBandNotificationCookie);
        v5 = Service;
        if ( Service >= 0 )
        {
          Service = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**(_QWORD **)&this->_dwZBandNotificationCookie
                                                                      + 24LL))(
                      *(_QWORD *)&this->_dwZBandNotificationCookie,
                      (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFullScreenManagerPriv,Microsoft::WRL::Details::InterfaceList<IFullScreenNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil> > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._dwMonitorNotificationCookie >> 64),
                      (char *)&this->_notificationListeners._rgspCallbacks._parrayT + 4);
          v5 = Service;
          if ( Service >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPrimaryMonitor);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
            goto LABEL_2;
          }
          v14 = 99;
        }
        else
        {
          v14 = 98;
        }
      }
      else
      {
        v14 = 96;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v14,
        "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
        Service);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPrimaryMonitor);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x5Eu,
        "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
        v11);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    return v5;
  }
LABEL_2:
  spMonitorManagerNotificationService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotificationService);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         (const _GUID *)&SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         (void **)&spMonitorManagerNotificationService);
  v5 = v4;
  if ( v4 < 0 )
  {
    v15 = v4;
    v16 = 103;
LABEL_23:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v16,
      "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
      v15);
    goto LABEL_7;
  }
  p_celemCapacity = &this->_notificationListeners._rgspCallbacks._celemCapacity;
  v7 = (IImmersiveMonitorNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFullScreenNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil> > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._dwMonitorNotificationCookie >> 64));
  Register = spMonitorManagerNotificationService.ptr_->Register;
  if ( (char *)Register == (char *)CImmersiveMonitorManager::Register )
    v9 = CImmersiveMonitorManager::Register(
           (CImmersiveMonitorManager *)spMonitorManagerNotificationService.ptr_,
           v7,
           (unsigned int *)p_celemCapacity);
  else
    v9 = Register(spMonitorManagerNotificationService.ptr_, v7, (unsigned int *)p_celemCapacity);
  v5 = v9;
  if ( v9 < 0 )
  {
    v15 = v9;
    v16 = 104;
    goto LABEL_23;
  }
  v5 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManagerNotificationService);
  return v5;
}
