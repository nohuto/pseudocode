/*
 * XREFs of ?CreateInstance@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@SAJPEBGPEAUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013A1E0
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180147E90 (-GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?HasCustomKeyboardLayout@CCHTBopomofoIMEData@@QEAAJAEA_N@Z @ 0x180102AC0 (-HasCustomKeyboardLayout@CCHTBopomofoIMEData@@QEAAJAEA_N@Z.c)
 *     ??$Make@VCCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@@12@XZ @ 0x1801225B8 (--$Make@VCCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCCHTBopomofoIMEData@@@Z @ 0x1801418B8 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_KeyboardLayout::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ListOptions *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  int DataInstance; // eax
  int v7; // eax
  struct SystemSettings::DataModel::ISettingItem *v8; // rax
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp+10h] BYREF
  struct SystemSettings::DataModel::ListOptions *v13; // [rsp+48h] [rbp+18h] BYREF

  v13 = a2;
  v12 = a1;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTBopomofoIME_KeyboardLayout>((__int64 *)&v12);
  if ( v12 )
  {
    DataInstance = CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::GetDataInstance(
                     v4,
                     v12 + 144);
    v5 = DataInstance;
    if ( DataInstance >= 0 )
    {
      LOBYTE(v13) = 0;
      if ( (int)CCHTBopomofoIMEData::HasCustomKeyboardLayout(*((CCHTBopomofoIMEData **)v12 + 36), (bool *)&v13) >= 0 )
      {
        v7 = 8;
        if ( !(_BYTE)v13 )
          v7 = 7;
        SystemSettings::DataModel::c_oCHTBopomofoIME_KeyboardLayoutOptions = v7;
      }
      *((_QWORD *)v12 + 25) = &stru_1803584F0;
      *((_QWORD *)v12 + 26) = &SystemSettings::DataModel::c_oCHTBopomofoIME_KeyboardLayoutOptions;
      v8 = (struct SystemSettings::DataModel::ISettingItem *)v12;
      v12 = 0LL;
      *a3 = v8;
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x3475,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)DataInstance);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  v9 = (__int64)v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v5;
}
