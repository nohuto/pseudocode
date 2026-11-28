/*
 * XREFs of ?CreateInstance@CPinSetting@DataModel@SystemSettings@@SAJPEAU_NGC_CONTAINER_ENUM_INFO@@PEAPEAV123@@Z @ 0x1801D8644
 * Callers:
 *     ?InsertContainer@CPinList@DataModel@SystemSettings@@QEAAJPEAU_NGC_CONTAINER_ENUM_INFO@@@Z @ 0x1801DCF84 (-InsertContainer@CPinList@DataModel@SystemSettings@@QEAAJPEAU_NGC_CONTAINER_ENUM_INFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Make@VCPinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPinSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801D1274 (--$Make@VCPinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCPinSettin.c)
 *     ??$Start@$$$V@PinSettingCreateInstance@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D221C (--$Start@$$$V@PinSettingCreateInstance@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1PinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D541C (--1PinSettingCreateInstance@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPinSetting::CreateInstance(
        size_t **a1,
        struct SystemSettings::DataModel::CPinSetting **a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  struct SystemSettings::DataModel::CPinSetting *v8; // rax
  __int64 v9; // rcx
  _WORD *v10; // rdx
  __int64 v12[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v13[320]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v12[1] = -2LL;
  SignInOptionsPageTelemetry::PinSettingCreateInstance::Start<>((struct wil::details::IFailureCallback *)v13, (char)a2);
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPinSetting>(v12);
  if ( v12[0] )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v12[0] + 224,
           *a1,
           0xFFFFFFFFFFFFFFFFuLL);
    v4 = v7;
    if ( v7 >= 0 )
    {
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             v12[0] + 248,
             a1[1],
             0xFFFFFFFFFFFFFFFFuLL);
      v4 = v7;
      if ( v7 >= 0 )
      {
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               v12[0] + 272,
               a1[2],
               0xFFFFFFFFFFFFFFFFuLL);
        v4 = v7;
        if ( v7 >= 0 )
        {
          v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 v12[0] + 296,
                 a1[3],
                 0xFFFFFFFFFFFFFFFFuLL);
          v4 = v7;
          if ( v7 >= 0 )
          {
            *(_BYTE *)(v12[0] + 324) = (_BYTE)a1[4] & 1;
            v8 = (struct SystemSettings::DataModel::CPinSetting *)v12[0];
            v9 = v12[0] + 296;
            v10 = *(_WORD **)(v12[0] + 296);
            if ( !v10 || !*v10 )
            {
              if ( *(_BYTE *)(v12[0] + 324) )
              {
                v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       v9,
                       (size_t *)L"SystemSettings_Users_DefaultContainerFriendlyName",
                       0xFFFFFFFFFFFFFFFFuLL);
                v4 = v7;
                if ( v7 < 0 )
                {
                  v6 = 2730LL;
                  goto LABEL_18;
                }
              }
              else
              {
                v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       v9,
                       (size_t *)L"SystemSettings_Users_NGCProContainerFriendlyName",
                       0xFFFFFFFFFFFFFFFFuLL);
                v4 = v7;
                if ( v7 < 0 )
                {
                  v6 = 2734LL;
                  goto LABEL_18;
                }
              }
              v8 = (struct SystemSettings::DataModel::CPinSetting *)v12[0];
            }
            v12[0] = 0LL;
            *a2 = v8;
            wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v13, 0);
            v4 = 0;
            goto LABEL_22;
          }
          v6 = 2721LL;
        }
        else
        {
          v6 = 2720LL;
        }
      }
      else
      {
        v6 = 2719LL;
      }
    }
    else
    {
      v6 = 2718LL;
    }
LABEL_18:
    v5 = (unsigned int)v7;
    goto LABEL_19;
  }
  v4 = -2147024882;
  v5 = 2147942414LL;
  v6 = 2717LL;
LABEL_19:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)v5);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  SignInOptionsPageTelemetry::PinSettingCreateInstance::~PinSettingCreateInstance((SignInOptionsPageTelemetry::PinSettingCreateInstance *)v13);
  return v4;
}
