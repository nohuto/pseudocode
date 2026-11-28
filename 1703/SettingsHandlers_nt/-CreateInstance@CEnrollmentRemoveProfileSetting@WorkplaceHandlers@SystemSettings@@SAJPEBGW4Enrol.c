/*
 * XREFs of ?CreateInstance@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z @ 0x1801A6A00
 * Callers:
 *     ?GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A89C0 (-GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@@12@XZ @ 0x1801A5638 (--$Make@VCEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@@Details@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::CreateInstance(
        char *a1,
        int a2,
        __int64 *a3)
{
  __int64 v6; // rdi
  unsigned int v7; // ebx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting>(&v11);
  v6 = v11;
  if ( v11 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v11 + 208,
           a1,
           0xFFFFFFFFFFFFFFFFuLL);
    v7 = v8;
    if ( v8 >= 0 )
    {
      *(_DWORD *)(v6 + 240) = a2;
      v11 = 0LL;
      *a3 = v6;
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x61F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  else
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x61E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v7;
}
