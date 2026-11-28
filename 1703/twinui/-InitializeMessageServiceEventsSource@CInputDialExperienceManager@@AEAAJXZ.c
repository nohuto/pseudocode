/*
 * XREFs of ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x18004D66C
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x18004D9D0 (-StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetWindow@CImmersiveWindowMessageService@@UEAAJPEAPEAUHWND__@@@Z @ 0x18003E830 (-GetWindow@CImmersiveWindowMessageService@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18003F020 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z @ 0x18004D510 (-RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z.c)
 *     ?EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ @ 0x18004D950 (-EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180092BDC (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180095508 (--1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??$Start@$$V@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1800963EC (--$Start@$$V@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@SA-AV012.c)
 *     ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x1800B61BC (-push_back@-$vector@KV-$allocator@K@std@@@std@@QEAAXAEBK@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputDialExperienceManager::InitializeMessageServiceEventsSource(CInputDialExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  const unsigned int *v4; // rsi
  IImmersiveWindowMessageService *ptr; // rcx
  __int64 (__fastcall *Register)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *); // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *v7; // r8
  __int64 v8; // rdx
  int v9; // eax
  int v10; // eax
  HWND__ **p_shellMessageServiceWindow; // rsi
  HRESULT (__fastcall *GetTypeInfo)(IDispatch *, unsigned int, unsigned int, ITypeInfo **); // rax
  _RTL_CRITICAL_SECTION_DEBUG **v13; // rdx
  int Window; // eax
  unsigned int v15; // edx
  CInputDialExperienceManager *v16; // rcx
  unsigned int v17; // r8d
  HRESULT v18; // edx
  HRESULT v20; // r9d
  unsigned int v21; // edx
  unsigned int v22; // edx
  HRESULT v23; // r9d
  Microsoft::WRL::ComPtr<IObjectWithWindow> immersiveWindowMessageServiceImpl; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v25; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+48h] [rbp-C0h]
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity activity; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  v26 = -2LL;
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::Start<>((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)&activity.m_callbackHolder);
  v2 = CInputDialExperienceManager::EnsureWindowMessageService(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    v20 = v2;
    v21 = 1471;
  }
  else
  {
    v4 = dialInputMessageIds;
    while ( 1 )
    {
      ptr = this->_windowMessageService.ptr_;
      Register = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *))ptr->Register;
      v7 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>,1,0> & -(__int64)(this != 0LL));
      v8 = *v4;
      v9 = Register == CImmersiveWindowMessageService::Register
         ? CImmersiveWindowMessageService::Register(
             (CImmersiveWindowMessageService *)ptr,
             v8,
             v7,
             (unsigned int *)&immersiveWindowMessageServiceImpl)
         : Register((CImmersiveWindowMessageService *)ptr, v8, v7, (unsigned int *)&immersiveWindowMessageServiceImpl);
      v3 = v9;
      if ( v9 < 0 )
        break;
      std::vector<unsigned long>::push_back(
        &this->_windowMessageServiceCallbackCookies,
        (const unsigned int *)&immersiveWindowMessageServiceImpl);
      if ( ++v4 == (const unsigned int *)&unk_180569644 )
      {
        v25.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        v10 = this->_windowMessageService.ptr_->QueryInterface(
                this->_windowMessageService.ptr_,
                &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc,
                (void **)&v25);
        v3 = v10;
        if ( v10 >= 0 )
        {
          p_shellMessageServiceWindow = &this->_shellMessageServiceWindow;
          GetTypeInfo = v25.ptr_->GetTypeInfo;
          v13 = (_RTL_CRITICAL_SECTION_DEBUG **)&this->_shellMessageServiceWindow;
          if ( (char *)GetTypeInfo == (char *)CImmersiveWindowMessageService::GetWindow )
            Window = CImmersiveWindowMessageService::GetWindow((CImmersiveWindowMessageService *)v25.ptr_, v13);
          else
            Window = ((__int64 (__fastcall *)(ITaskService *, _RTL_CRITICAL_SECTION_DEBUG **))GetTypeInfo)(
                       v25.ptr_,
                       v13);
          v3 = Window;
          if ( Window < 0 )
          {
            v23 = Window;
            v22 = 1482;
          }
          else
          {
            v10 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(
                    v16,
                    v15,
                    v17,
                    *p_shellMessageServiceWindow);
            v3 = v10;
            if ( v10 >= 0 )
            {
              this->_menuStateModel._Myptr->_globalToolsHandler._Ptr->_targetWindow = *p_shellMessageServiceWindow;
              wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
                (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
                v18);
              v3 = 0;
LABEL_13:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
              goto LABEL_14;
            }
            v22 = 1483;
LABEL_21:
            v23 = v10;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v22,
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
            v23);
          goto LABEL_13;
        }
        v22 = 1481;
        goto LABEL_21;
      }
    }
    v20 = v9;
    v21 = 1476;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v21,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v20);
LABEL_14:
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::~InitializeMessageServiceEventsSourceActivity((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)&activity.m_callbackHolder);
  return v3;
}
