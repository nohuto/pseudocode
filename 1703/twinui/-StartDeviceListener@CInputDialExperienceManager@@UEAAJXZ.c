/*
 * XREFs of ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x18004D9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x18004D66C (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ @ 0x18004D814 (-InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180092BDC (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1800952F8 (--1StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??$Start@$$V@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1800966FC (--$Start@$$V@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??4?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInputDialExperienceManager@@@Z @ 0x1800C929C (--4-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInputDialExperienceMa.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::StartDeviceListener(CInputDialExperienceManager *this)
{
  HRESULT v2; // edx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int v6; // edx
  InputDial::InputDialTelemetry::StartDeviceListenerActivity activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  InputDial::InputDialTelemetry::StartDeviceListenerActivity::Start<>(&activity);
  if ( this->_deviceListenerStarted )
    goto LABEL_5;
  v3 = CInputDialExperienceManager::InitializeMessageServiceEventsSource(this);
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = 640;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v3);
    goto LABEL_6;
  }
  v3 = CInputDialExperienceManager::InitializeDisplayChangeNotification(this);
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = 643;
    goto LABEL_9;
  }
  this->_deviceListenerStarted = 1;
  Microsoft::WRL::ComPtr<CInputDialExperienceManager>::operator=(&this->_selfReference, this);
LABEL_5:
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v2);
  v4 = 0;
LABEL_6:
  InputDial::InputDialTelemetry::StartDeviceListenerActivity::~StartDeviceListenerActivity(&activity);
  return v4;
}
