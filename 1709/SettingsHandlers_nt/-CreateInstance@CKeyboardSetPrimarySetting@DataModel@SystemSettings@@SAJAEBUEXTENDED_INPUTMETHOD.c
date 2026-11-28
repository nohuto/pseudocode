/*
 * XREFs of ?CreateInstance@CKeyboardSetPrimarySetting@DataModel@SystemSettings@@SAJAEBUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAV123@@Z @ 0x1800BA334
 * Callers:
 *     ?GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BA5C0 (-GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180021ACC (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ??$MakeAndInitialize@VCKeyboardSetPrimarySetting@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCKeyboardSetPrimarySetting@DataModel@SystemSettings@@@Z @ 0x1800B9984 (--$MakeAndInitialize@VCKeyboardSetPrimarySetting@DataModel@SystemSettings@@V123@$$V@Details@WRL@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CKeyboardSetPrimarySetting::CreateInstance(
        const struct EXTENDED_INPUTMETHODDATATYPE *a1,
        struct SystemSettings::DataModel::CKeyboardSetPrimarySetting **a2)
{
  int v4; // eax
  unsigned int v5; // edi
  _OWORD *v6; // rcx
  __int64 v7; // rax
  struct SystemSettings::DataModel::CKeyboardSetPrimarySetting *v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _OWORD *v11; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v11);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CKeyboardSetPrimarySetting,SystemSettings::DataModel::CKeyboardSetPrimarySetting,>((__int64 *)&v11);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = v11 + 16;
    v7 = 15LL;
    do
    {
      *v6 = *(_OWORD *)a1;
      v6[1] = *((_OWORD *)a1 + 1);
      v6[2] = *((_OWORD *)a1 + 2);
      v6[3] = *((_OWORD *)a1 + 3);
      v6[4] = *((_OWORD *)a1 + 4);
      v6[5] = *((_OWORD *)a1 + 5);
      v6[6] = *((_OWORD *)a1 + 6);
      v6 += 8;
      *(v6 - 1) = *((_OWORD *)a1 + 7);
      a1 = (const struct EXTENDED_INPUTMETHODDATATYPE *)((char *)a1 + 128);
      --v7;
    }
    while ( v7 );
    *v6 = *(_OWORD *)a1;
    *((_DWORD *)v6 + 4) = *((_DWORD *)a1 + 4);
    v8 = (struct SystemSettings::DataModel::CKeyboardSetPrimarySetting *)v11;
    v11 = 0LL;
    *a2 = v8;
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x18C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v11);
  return v5;
}
