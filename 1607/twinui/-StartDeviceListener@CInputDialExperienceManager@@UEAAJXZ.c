/*
 * XREFs of ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x18010F390
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x18010F048 (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ @ 0x18010F238 (-InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ??$Start@$$V@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x180188678 (--$Start@$$V@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180188874 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180188C74 (--1StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??4?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInputDialExperienceManager@@@Z @ 0x1801A06FC (--4-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInputDialExperienceMa.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::StartDeviceListener(CInputDialExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // rdx
  _BYTE v6[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  InputDial::InputDialTelemetry::StartDeviceListenerActivity::Start<>((InputDial::InputDialTelemetry::StartDeviceListenerActivity *)v6);
  if ( *((_BYTE *)this + 506) )
    goto LABEL_5;
  v2 = CInputDialExperienceManager::InitializeMessageServiceEventsSource((CImmersiveWindowMessageService **)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 524LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_6;
  }
  v2 = CInputDialExperienceManager::InitializeDisplayChangeNotification((CImmersiveWindowMessageService **)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 527LL;
    goto LABEL_9;
  }
  *((_BYTE *)this + 506) = 1;
  Microsoft::WRL::ComPtr<CInputDialExperienceManager>::operator=((char *)this + 496, this);
LABEL_5:
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v6);
  v3 = 0;
LABEL_6:
  InputDial::InputDialTelemetry::StartDeviceListenerActivity::~StartDeviceListenerActivity((InputDial::InputDialTelemetry::StartDeviceListenerActivity *)v6);
  return v3;
}
