/*
 * XREFs of ?CreateInstance@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z @ 0x18017C550
 * Callers:
 *     ?GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18017E8B0 (-GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x18017B770 (--0CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::CreateInstance(
        char *a1,
        int a2,
        SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting **a3)
{
  unsigned int v5; // ebx
  SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *v7; // rax
  SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *v8; // rax
  SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *v9; // rsi
  int v10; // eax
  int v11; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *v14; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0;
  *a3 = 0LL;
  v14 = 0LL;
  v7 = (SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *)operator new(
                                                                               0x108uLL,
                                                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( !v7
    || (v8 = SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::CEnrollmentRemoveProfileSetting(v7),
        v14 = v8,
        (v9 = v8) == 0LL) )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x61E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_7;
  }
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v8 + 224,
          a1,
          0xFFFFFFFFFFFFFFFFuLL);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x61F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)v10);
LABEL_7:
    v5 = v11;
    goto LABEL_8;
  }
  *((_DWORD *)v9 + 64) = a2;
  *a3 = v9;
  v14 = 0LL;
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return v5;
}
