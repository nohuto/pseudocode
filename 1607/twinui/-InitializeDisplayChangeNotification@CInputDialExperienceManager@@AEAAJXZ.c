/*
 * XREFs of ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ @ 0x18010F238
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x18010F390 (-StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180109870 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ @ 0x18010F550 (-EnsureWindowMessageService@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ??$Start@$$V@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1801886B0 (--$Start@$$V@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@SA-AV012@.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180188874 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180189054 (--1InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?push_back@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x18018B30C (-push_back@-$vector@KV-$allocator@K@std@@@std@@QEAAXAEBK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::InitializeDisplayChangeNotification(
        CImmersiveWindowMessageService **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  struct IImmersiveWindowMessageNotification *v4; // r8
  CImmersiveWindowMessageService *v5; // rcx
  __int64 (__fastcall *v6)(CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v7; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  unsigned int v11; // [rsp+30h] [rbp-168h] BYREF
  __int64 v12; // [rsp+38h] [rbp-160h]
  _BYTE v13[320]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v12 = -2LL;
  InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::Start<>((InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity *)v13);
  v2 = CInputDialExperienceManager::EnsureWindowMessageService((CInputDialExperienceManager *)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    v9 = (unsigned int)v2;
    v10 = 1282LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)v9);
    goto LABEL_8;
  }
  if ( this )
    v4 = (struct IImmersiveWindowMessageNotification *)(this + 7);
  else
    v4 = 0LL;
  v5 = this[64];
  v6 = *(__int64 (__fastcall **)(CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)v5 + 24LL);
  if ( v6 == CImmersiveWindowMessageService::Register )
    v7 = CImmersiveWindowMessageService::Register(v5, 126, v4, &v11);
  else
    v7 = v6(v5, 126, v4, &v11);
  v3 = v7;
  if ( v7 < 0 )
  {
    v9 = (unsigned int)v7;
    v10 = 1284LL;
    goto LABEL_13;
  }
  std::vector<unsigned long>::push_back(this + 65, &v11);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v13);
  v3 = 0;
LABEL_8:
  InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::~InitializeDisplayChangeNotificationActivity((InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity *)v13);
  return v3;
}
