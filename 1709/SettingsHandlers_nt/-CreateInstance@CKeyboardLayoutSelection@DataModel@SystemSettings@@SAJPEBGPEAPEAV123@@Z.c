/*
 * XREFs of ?CreateInstance@CKeyboardLayoutSelection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x180020F88
 * Callers:
 *     ?GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BA5C0 (-GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCKeyboardLayoutSelection@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCKeyboardLayoutSelection@DataModel@SystemSettings@@@Z @ 0x18002002C (--$MakeAndInitialize@VCKeyboardLayoutSelection@DataModel@SystemSettings@@V123@$$V@Details@WRL@Mi.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180021ACC (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV?$shared_ptr@VCKeyboardLayoutData@@@std@@@Z @ 0x1800BA518 (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV-$share.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CKeyboardLayoutSelection::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::CKeyboardLayoutSelection **a2)
{
  int DataInstance; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  struct SystemSettings::DataModel::CKeyboardLayoutSelection *v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct SystemSettings::DataModel::CKeyboardLayoutSelection *v11; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v11);
  DataInstance = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CKeyboardLayoutSelection,SystemSettings::DataModel::CKeyboardLayoutSelection,>((__int64 *)&v11);
  v6 = DataInstance;
  if ( DataInstance >= 0 )
  {
    DataInstance = CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::GetDataInstance(v5, a1, (char *)v11 + 296);
    v6 = DataInstance;
    if ( DataInstance >= 0 )
    {
      v8 = v11;
      v11 = 0LL;
      *a2 = v8;
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 768LL;
  }
  else
  {
    v7 = 767LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
    (const char *)(unsigned int)DataInstance);
LABEL_7:
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v11);
  return v6;
}
