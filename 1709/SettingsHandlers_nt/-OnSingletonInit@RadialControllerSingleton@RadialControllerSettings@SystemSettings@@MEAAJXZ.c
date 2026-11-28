/*
 * XREFs of ?OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x1801D5F80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801C07D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801D186C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1SettingsSingletonInitActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1801D2DF8 (--1SettingsSingletonInitActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801D4AA8 (-BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAA.c)
 *     ?StartActivity@SettingsSingletonInitActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1801D6D18 (-StartActivity@SettingsSingletonInitActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801D6DD0 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::OnSingletonInit(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rsi
  unsigned int v4; // ebx
  int AsyncEvents; // eax
  _QWORD v7[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x8Cu,
    "OnSingletonInit",
    -2LL);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v7,
    (__int64)"SettingsSingletonInitActivity");
  v7[0] = &InputDial::InputDialTelemetry::SettingsSingletonInitActivity::`vftable';
  InputDial::InputDialTelemetry::SettingsSingletonInitActivity::StartActivity((InputDial::InputDialTelemetry::SettingsSingletonInitActivity *)v7);
  if ( *((_QWORD *)this + 54) )
    goto LABEL_11;
  v2 = operator new(0x10uLL);
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    *v2 = 0LL;
    v2[1] = 0LL;
  }
  else
  {
    v2 = 0LL;
  }
  v3 = (_QWORD *)*((_QWORD *)this + 54);
  if ( v2 != v3 )
  {
    if ( v3 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(*((__int64 **)this + 54));
      operator delete(v3);
    }
    *((_QWORD *)this + 54) = v2;
  }
  if ( *((_QWORD *)this + 54) )
  {
LABEL_11:
    AsyncEvents = SystemSettings::RadialControllerSettings::RadialControllerSingleton::BeginCdsLoadAsyncEvents(this);
    v4 = AsyncEvents;
    if ( AsyncEvents >= 0 )
    {
      wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v7);
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        "na",
        0x99u,
        "OnSingletonInit: exit");
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x96,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        (const char *)(unsigned int)AsyncEvents);
    }
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x93,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)0x8007000ELL);
  }
  InputDial::InputDialTelemetry::SettingsSingletonInitActivity::~SettingsSingletonInitActivity((InputDial::InputDialTelemetry::SettingsSingletonInitActivity *)v7);
  return v4;
}
