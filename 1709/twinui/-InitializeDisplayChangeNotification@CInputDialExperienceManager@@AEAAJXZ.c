/*
 * XREFs of ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ @ 0x18004ED00
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x18004F020 (-StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18002A1F0 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ @ 0x18004F22C (-EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180088D70 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180088E04 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180089808 (--1InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x180089830 (-StartActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x1800A4E10 (-push_back@-$vector@KV-$allocator@K@std@@@std@@QEAAXAEBK@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::InitializeDisplayChangeNotification(
        CInputDialExperienceManager *this,
        __int64 a2,
        bool a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  IImmersiveWindowMessageNotification *v6; // r8
  IImmersiveWindowMessageService *ptr; // rcx
  __int64 (__fastcall *Register)(CImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v9; // eax
  HRESULT v10; // edx
  HRESULT v12; // r9d
  unsigned int v13; // edx
  unsigned int cookie; // [rsp+30h] [rbp-168h] BYREF
  __int64 v15; // [rsp+38h] [rbp-160h]
  InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity activity; // [rsp+40h] [rbp-158h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  v15 = -2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "InitializeDisplayChangeNotificationActivity",
    a3);
  activity.__vftable = (InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity_vtbl *)InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::`vftable';
  InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::StartActivity(&activity);
  v4 = CInputDialExperienceManager::EnsureWindowMessageService(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    v12 = v4;
    v13 = 1501;
LABEL_10:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v12);
    goto LABEL_6;
  }
  v6 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification> & -(__int64)(this != 0LL));
  ptr = this->_windowMessageService.ptr_;
  Register = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *))ptr->Register;
  if ( Register == CImmersiveWindowMessageService::Register )
    v9 = CImmersiveWindowMessageService::Register((CImmersiveWindowMessageService *)ptr, 0x7Eu, v6, &cookie);
  else
    v9 = Register((CImmersiveWindowMessageService *)ptr, 126u, v6, &cookie);
  v5 = v9;
  if ( v9 < 0 )
  {
    v12 = v9;
    v13 = 1503;
    goto LABEL_10;
  }
  std::vector<unsigned long>::push_back(&this->_windowMessageServiceCallbackCookies, &cookie);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v10);
  v5 = 0;
LABEL_6:
  InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::~InitializeDisplayChangeNotificationActivity(&activity);
  return v5;
}
