/*
 * XREFs of ?CreateInstance@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z @ 0x1801805C4
 * Callers:
 *     ?AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@AEAAJPEBGW4EnrollmentEnrollType@@@Z @ 0x1801802B8 (-AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@@12@XZ @ 0x18017F074 (--$Make@VCEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::CreateInstance(
        size_t *a1,
        int a2,
        __int64 *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rbx
  size_t *StringRawBuffer; // rax
  __int64 v12; // rbx
  size_t *v13; // rax
  __int64 v14; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v17; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting>(&v17);
  if ( v17 )
  {
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v17 + 232,
           a1,
           0xFFFFFFFFFFFFFFFFuLL);
    v6 = v9;
    if ( v9 < 0 )
    {
      v8 = 1380LL;
LABEL_10:
      v7 = (unsigned int)v9;
      goto LABEL_11;
    }
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
    {
      v10 = v17;
      StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(
                                    *(HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton
                                               + 8),
                                    0LL);
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             v10 + 256,
             StringRawBuffer,
             0xFFFFFFFFFFFFFFFFuLL);
      v6 = v9;
      if ( v9 < 0 )
      {
        v8 = 1384LL;
        goto LABEL_10;
      }
      v12 = v17;
      v13 = (size_t *)WindowsGetStringRawBuffer(
                        *(HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton
                                   + 16),
                        0LL);
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             v12 + 280,
             v13,
             0xFFFFFFFFFFFFFFFFuLL);
      v6 = v9;
      if ( v9 < 0 )
      {
        v8 = 1385LL;
        goto LABEL_10;
      }
      *(_DWORD *)(v17 + 304) = a2;
    }
    *(_BYTE *)(v17 + 308) = 1;
    v14 = v17;
    v17 = 0LL;
    *a3 = v14;
    v6 = 0;
    goto LABEL_14;
  }
  v6 = -2147024882;
  v7 = 2147942414LL;
  v8 = 1379LL;
LABEL_11:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
    (const char *)v7);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v6;
}
