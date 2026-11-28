/*
 * XREFs of ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x18004EE00
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x18004F020 (-StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetWindow@CImmersiveWindowMessageService@@UEAAJPEAPEAUHWND__@@@Z @ 0x180029A10 (-GetWindow@CImmersiveWindowMessageService@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18002A1F0 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z @ 0x18004EC2C (-RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AEAAJIIPEAUHWND__@@@Z.c)
 *     ?EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ @ 0x18004F22C (-EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180088D70 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180088E04 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1800895F8 (--1InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180089620 (-StartActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QEAAXX.c)
 *     ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x1800A4E10 (-push_back@-$vector@KV-$allocator@K@std@@@std@@QEAAXAEBK@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputDialExperienceManager::InitializeMessageServiceEventsSource(
        CInputDialExperienceManager *this,
        __int64 a2,
        bool a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  const unsigned int *v6; // rsi
  IImmersiveWindowMessageService *ptr; // rcx
  __int64 (__fastcall *Register)(CImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *); // rax
  IImmersiveWindowMessageNotification *v9; // r8
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  HWND__ **p_shellMessageServiceWindow; // rsi
  HRESULT (__fastcall *GetTypeInfo)(IDispatch *, unsigned int, unsigned int, ITypeInfo **); // rax
  HWND__ **v15; // rdx
  int Window; // eax
  unsigned int v17; // edx
  CInputDialExperienceManager *v18; // rcx
  unsigned int v19; // r8d
  HRESULT v20; // edx
  HRESULT v22; // r9d
  unsigned int v23; // edx
  unsigned int v24; // edx
  HRESULT v25; // r9d
  Microsoft::WRL::ComPtr<IObjectWithWindow> immersiveWindowMessageServiceImpl; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v27; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-C0h]
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity activity; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  v28 = -2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "InitializeMessageServiceEventsSourceActivity",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::`vftable';
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::StartActivity((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)&activity.m_callbackHolder);
  v4 = CInputDialExperienceManager::EnsureWindowMessageService(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    v22 = v4;
    v23 = 1532;
  }
  else
  {
    v6 = dialInputMessageIds;
    while ( 1 )
    {
      ptr = this->_windowMessageService.ptr_;
      Register = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *))ptr->Register;
      v9 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification> & -(__int64)(this != 0LL));
      v10 = *v6;
      v11 = Register == CImmersiveWindowMessageService::Register
          ? CImmersiveWindowMessageService::Register(
              (CImmersiveWindowMessageService *)ptr,
              v10,
              v9,
              (unsigned int *)&immersiveWindowMessageServiceImpl)
          : Register((CImmersiveWindowMessageService *)ptr, v10, v9, (unsigned int *)&immersiveWindowMessageServiceImpl);
      v5 = v11;
      if ( v11 < 0 )
        break;
      std::vector<unsigned long>::push_back(
        &this->_windowMessageServiceCallbackCookies,
        (const unsigned int *)&immersiveWindowMessageServiceImpl);
      if ( ++v6 == (const unsigned int *)&unk_18052C1BC )
      {
        v27.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        v12 = this->_windowMessageService.ptr_->QueryInterface(
                this->_windowMessageService.ptr_,
                &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc,
                (void **)&v27);
        v5 = v12;
        if ( v12 >= 0 )
        {
          p_shellMessageServiceWindow = &this->_shellMessageServiceWindow;
          GetTypeInfo = v27.ptr_->GetTypeInfo;
          v15 = &this->_shellMessageServiceWindow;
          if ( (char *)GetTypeInfo == (char *)CImmersiveWindowMessageService::GetWindow )
            Window = CImmersiveWindowMessageService::GetWindow((CImmersiveWindowMessageService *)v27.ptr_, v15);
          else
            Window = ((__int64 (__fastcall *)(ITaskService *, HWND__ **))GetTypeInfo)(v27.ptr_, v15);
          v5 = Window;
          if ( Window < 0 )
          {
            v25 = Window;
            v24 = 1543;
          }
          else
          {
            v12 = CInputDialExperienceManager::RegisterInputDialBackgroundAccess(
                    v18,
                    v17,
                    v19,
                    *p_shellMessageServiceWindow);
            v5 = v12;
            if ( v12 >= 0 )
            {
              this->_menuStateModel._Myptr->_globalToolsHandler._Ptr->_targetWindow = *p_shellMessageServiceWindow;
              wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
                (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
                v20);
              v5 = 0;
LABEL_13:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
              goto LABEL_14;
            }
            v24 = 1544;
LABEL_21:
            v25 = v12;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v24,
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
            v25);
          goto LABEL_13;
        }
        v24 = 1542;
        goto LABEL_21;
      }
    }
    v22 = v11;
    v23 = 1537;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v23,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v22);
LABEL_14:
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::~InitializeMessageServiceEventsSourceActivity((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)&activity.m_callbackHolder);
  return v5;
}
