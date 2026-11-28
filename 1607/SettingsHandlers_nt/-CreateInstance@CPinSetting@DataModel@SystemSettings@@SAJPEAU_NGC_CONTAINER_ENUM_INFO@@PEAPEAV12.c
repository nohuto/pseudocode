/*
 * XREFs of ?CreateInstance@CPinSetting@DataModel@SystemSettings@@SAJPEAU_NGC_CONTAINER_ENUM_INFO@@PEAPEAV123@@Z @ 0x18020404C
 * Callers:
 *     ?InsertContainer@CPinList@DataModel@SystemSettings@@QEAAJPEAU_NGC_CONTAINER_ENUM_INFO@@@Z @ 0x180208E88 (-InsertContainer@CPinList@DataModel@SystemSettings@@QEAAJPEAU_NGC_CONTAINER_ENUM_INFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCPinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPinSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801FBF8C (--$Make@VCPinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCPinSettin.c)
 *     ??$Start@$$V@PinSettingCreateInstance@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD0EC (--$Start@$$V@PinSettingCreateInstance@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1PinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200F5C (--1PinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802104F4 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPinSetting::CreateInstance(
        char **a1,
        struct SystemSettings::DataModel::CPinSetting **a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  struct SystemSettings::DataModel::CPinSetting *v8; // rax
  __int64 v9; // rcx
  _WORD *v10; // rdx
  _WORD *v11; // rdx
  __int64 v13[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v14[320]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v13[1] = -2LL;
  SignInOptionsPageTelemetry::PinSettingCreateInstance::Start<>((SignInOptionsPageTelemetry::PinSettingCreateInstance *)v14);
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPinSetting>(v13);
  if ( v13[0] )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v13[0] + 240,
           *a1,
           0xFFFFFFFFFFFFFFFFuLL);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             v13[0] + 264,
             a1[1],
             0xFFFFFFFFFFFFFFFFuLL);
      v4 = v7;
      if ( v7 >= 0 )
      {
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               v13[0] + 288,
               a1[2],
               0xFFFFFFFFFFFFFFFFuLL);
        v4 = v7;
        if ( v7 >= 0 )
        {
          v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 v13[0] + 312,
                 a1[3],
                 0xFFFFFFFFFFFFFFFFuLL);
          v4 = v7;
          if ( v7 >= 0 )
          {
            *(_BYTE *)(v13[0] + 340) = (_BYTE)a1[4] & 1;
            v8 = (struct SystemSettings::DataModel::CPinSetting *)v13[0];
            v9 = v13[0] + 312;
            v10 = *(_WORD **)(v13[0] + 312);
            if ( !v10 || !*v10 )
            {
              if ( (_DWORD)qword_1804515E0 != 1 && (v11 = *(_WORD **)(v13[0] + 264)) != 0LL && *v11 )
              {
                v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       v9,
                       (char *)L"SystemSettings_Users_NGCProContainerFriendlyName",
                       0xFFFFFFFFFFFFFFFFuLL);
                v4 = v7;
                if ( v7 < 0 )
                {
                  v6 = 2780LL;
                  goto LABEL_20;
                }
              }
              else
              {
                v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       v9,
                       (char *)L"SystemSettings_Users_DefaultContainerFriendlyName",
                       0xFFFFFFFFFFFFFFFFuLL);
                v4 = v7;
                if ( v7 < 0 )
                {
                  v6 = 2776LL;
                  goto LABEL_20;
                }
              }
              v8 = (struct SystemSettings::DataModel::CPinSetting *)v13[0];
            }
            v13[0] = 0LL;
            *a2 = v8;
            wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v14);
            v4 = 0;
            goto LABEL_24;
          }
          v6 = 2760LL;
        }
        else
        {
          v6 = 2759LL;
        }
      }
      else
      {
        v6 = 2758LL;
      }
    }
    else
    {
      v6 = 2757LL;
    }
LABEL_20:
    v5 = (unsigned int)v7;
    goto LABEL_21;
  }
  v4 = -2147024882;
  v5 = 2147942414LL;
  v6 = 2756LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)v5);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  SignInOptionsPageTelemetry::PinSettingCreateInstance::~PinSettingCreateInstance((SignInOptionsPageTelemetry::PinSettingCreateInstance *)v14);
  return v4;
}
