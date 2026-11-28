/*
 * XREFs of ?CreateInstance@CRemovePinSetting@DataModel@SystemSettings@@SAJ_NPEAPEAV123@@Z @ 0x1801D88B0
 * Callers:
 *     ?GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DB1E0 (-GetProperty@CPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCRemovePinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRemovePinSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801D1580 (--$Make@VCRemovePinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRem.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRemovePinSetting::CreateInstance(
        char a1,
        struct SystemSettings::DataModel::CRemovePinSetting **a2)
{
  unsigned int v3; // ebx
  struct SystemSettings::DataModel::CRemovePinSetting *v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SystemSettings::DataModel::CActionSetting *v8; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRemovePinSetting>(&v8);
  v5 = v8;
  if ( v8 )
  {
    *((_BYTE *)v8 + 193) = a1;
    *a2 = v5;
    v8 = 0LL;
  }
  else
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      2436LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return v3;
}
