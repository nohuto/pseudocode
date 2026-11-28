/*
 * XREFs of _lambda_c82fda0345a04800e408c63c25663ec5_::operator() @ 0x1803C3918
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_c82fda0345a04800e408c63c25663ec5_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803CA170 (-Run@-$CTaskWrapper@V_lambda_c82fda0345a04800e408c63c25663ec5_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180028FD8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180029088 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180188874 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$DoInvoke@V_lambda_6a74ee887043e8d8efe909c45fdb709f_@@@?$EventSource@U?$ITypedEventHandler@PEAVJumpViewExperienceManager@Experience@Shell@Internal@Windows@@PEAVJumpViewExperienceEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_6a74ee887043e8d8efe909c45fdb709f_@@@Z @ 0x18035E408 (--$DoInvoke@V_lambda_6a74ee887043e8d8efe909c45fdb709f_@@@-$EventSource@U-$ITypedEventHandler@PEA.c)
 *     ??$As@UIInspectable@@@?$ComPtr@VRadialControllerMenuItemInvokedArgs@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803AA668 (--$As@UIInspectable@@@-$ComPtr@VRadialControllerMenuItemInvokedArgs@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     ??$Make@VRadialControllerMenuItemInvokedArgs@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerMenuItemInvokedArgs@@@12@XZ @ 0x1803ADD70 (--$Make@VRadialControllerMenuItemInvokedArgs@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VRadialContr.c)
 *     ??$Start@PEBG@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@SA?AV012@$$QEAPEBG@Z @ 0x1803B6E0C (--$Start@PEBG@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@SA-AV012@$$QEAPEBG@Z.c)
 *     ??1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1803C2124 (--1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803E41F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Wi.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_c82fda0345a04800e408c63c25663ec5_::operator()(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdi
  unsigned int v4; // ebx
  int v5; // eax
  volatile int *v6; // rcx
  int v7; // eax
  int v9[2]; // [rsp+28h] [rbp-E0h] BYREF
  CTaskWindow *v10; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v11; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-C0h]
  _QWORD Parameter[3]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v14[320]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v12 = -2LL;
  v2 = (_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 40) >= 8uLL )
    v2 = (_QWORD *)*v2;
  *(_QWORD *)v9 = v2;
  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::Start<unsigned short const *>(
    (InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *)v14,
    (const unsigned __int16 **)v9);
  Microsoft::WRL::Details::Make<RadialControllerMenuItemInvokedArgs>((RadialControllerMenuItemInvokedArgs **)v9);
  v3 = *(_QWORD *)v9;
  if ( *(_QWORD *)v9 )
  {
    *(_DWORD *)(*(_QWORD *)v9 + 56LL) = *(_DWORD *)(a1 + 8);
    v10 = 0LL;
    v5 = Microsoft::WRL::ComPtr<RadialControllerMenuItemInvokedArgs>::As<IInspectable>((__int64)v9, &v10);
    v4 = v5;
    if ( v5 >= 0 )
    {
      CRPCTimeout::CRPCTimeout(Parameter, 0x3E8u);
      v6 = (volatile int *)(*(_QWORD *)a1 + 32LL);
      *(_QWORD *)&v11 = 0LL;
      *((_QWORD *)&v11 + 1) = v10;
      v7 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::JumpViewExperienceManager *,Windows::Internal::Shell::Experience::JumpViewExperienceEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::DoInvoke<_lambda_6a74ee887043e8d8efe909c45fdb709f_>(
             v6,
             &v11);
      v4 = v7;
      if ( v7 >= 0 )
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v14);
        v4 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4E,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v7);
      }
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4E,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)v5);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v10);
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)0x8007000ELL);
  }
  if ( v3 )
  {
    *(_QWORD *)v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v3);
  }
  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::~InvokeCustomInputDialMenuItem((InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *)v14);
  return v4;
}
