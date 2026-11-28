/*
 * XREFs of ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x1803D8270
 * Callers:
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1803D73CC (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180188874 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Start@$$V@VolumeChangeActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1803D6FF8 (--$Start@$$V@VolumeChangeActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??1VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1803D714C (--1VolumeChangeActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?CanVolumeBeAdjusted@@YA_NM_N@Z @ 0x1803D7198 (-CanVolumeBeAdjusted@@YA_NM_N@Z.c)
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x1803D7BA0 (-IsNarratorOn@InputGlobalToolHandler@@SA_NXZ.c)
 *     ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z @ 0x1803D89A0 (-_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z.c)
 *     ?_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z @ 0x1803D8C7C (-_ToggleVolumeMuted@InputGlobalToolHandler@@CAJW4MuteChangeFlag@1@PEAUIAudioEndpointVolume@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputGlobalToolHandler::_ChangeVolume(int a1)
{
  HRESULT Instance; // eax
  unsigned __int32 v3; // ebx
  LPVOID v4; // rbx
  int v5; // eax
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rcx
  float v14[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v15[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv[3]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v18[320]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  ppv[1] = (LPVOID)-2LL;
  InputDial::InputDialTelemetry::VolumeChangeActivity::Start<>((InputDial::InputDialTelemetry::VolumeChangeActivity *)v18);
  if ( !a1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xA4,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(
               &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
               0LL,
               1u,
               &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
               ppv);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    v16 = 0LL;
    v4 = ppv[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, 0LL, 1LL, &v16);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAB,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)v5);
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      goto LABEL_30;
    }
    *(_QWORD *)v15 = 0LL;
    v6 = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
    v7 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v6 + 24LL))(
           v6,
           &GUID_5cdf2c82_841e_4546_9722_0cf74078229a,
           23LL);
    v3 = v7;
    if ( v7 >= 0 )
    {
      v14[0] = 0.0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, float *))(**(_QWORD **)v15 + 72LL))(*(_QWORD *)v15, v14);
      v3 = v7;
      if ( v7 >= 0 )
      {
        if ( (unsigned __int8)CanVolumeBeAdjusted(v14[0], a1 > 0) )
        {
          v9 = **(_QWORD **)v15;
          if ( a1 <= 0 )
            v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v9 + 144))(*(_QWORD *)v15, 0LL);
          else
            v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v9 + 136))(*(_QWORD *)v15, 0LL);
          v3 = v10;
          if ( v10 < 0 )
          {
            v11 = (unsigned int)v10;
            v8 = 182LL;
LABEL_23:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v8,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
              (const char *)v11);
LABEL_28:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
            goto LABEL_29;
          }
          if ( InputGlobalToolHandler::IsNarratorOn() )
          {
            v7 = InputGlobalToolHandler::_SendKeyboardVirtualKey((a1 > 0) + 174);
            v3 = v7;
            if ( v7 < 0 )
            {
              v8 = 189LL;
              goto LABEL_22;
            }
          }
          v7 = (*(__int64 (__fastcall **)(_QWORD, float *))(**(_QWORD **)v15 + 72LL))(*(_QWORD *)v15, v14);
          v3 = v7;
          if ( v7 < 0 )
          {
            v8 = 192LL;
            goto LABEL_22;
          }
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
            "na",
            194,
            "_ChangeVolume: scalarVolume.new=%f",
            v14[0]);
          v12 = 1LL;
          if ( v14[0] >= 0.000099999997 )
            v12 = 2LL;
          InputGlobalToolHandler::_ToggleVolumeMuted(v12, *(_QWORD *)v15);
        }
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v18);
        v3 = 0;
        goto LABEL_28;
      }
      v8 = 177LL;
    }
    else
    {
      v8 = 174LL;
    }
LABEL_22:
    v11 = (unsigned int)v7;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA8,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)Instance);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  InputDial::InputDialTelemetry::VolumeChangeActivity::~VolumeChangeActivity((InputDial::InputDialTelemetry::VolumeChangeActivity *)v18);
  return v3;
}
