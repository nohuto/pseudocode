/*
 * XREFs of ?CreateInstance@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@SAJPEBGPEAUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x1800F7E5C
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180104EF0 (-GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@@12@XZ @ 0x1800E18BC (--$Make@VCCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCCHTBopomofoIMEData@@@Z @ 0x1800FE7E4 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR@@.c)
 *     ?HasCustomKeyboardLayout@CCHTBopomofoIMEData@@QEAAJAEA_N@Z @ 0x18012EABC (-HasCustomKeyboardLayout@CCHTBopomofoIMEData@@QEAAJAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_KeyboardLayout::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ListOptions *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  const unsigned __int16 *v4; // rcx
  unsigned int v5; // ebx
  int DataInstance; // eax
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const unsigned __int16 *v10; // [rsp+40h] [rbp+8h] BYREF
  struct SystemSettings::DataModel::ListOptions *v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  v10 = a1;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTBopomofoIME_KeyboardLayout,>((__int64 *)&v10);
  v4 = v10;
  if ( v10 )
  {
    DataInstance = CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::GetDataInstance(
                     v10,
                     v10 + 152);
    v5 = DataInstance;
    if ( DataInstance >= 0 )
    {
      LOBYTE(v11) = 0;
      if ( (int)CCHTBopomofoIMEData::HasCustomKeyboardLayout(*((CCHTBopomofoIMEData **)v10 + 38), (bool *)&v11) >= 0 )
      {
        v7 = 8;
        if ( !(_BYTE)v11 )
          v7 = 7;
        SystemSettings::DataModel::c_oCHTBopomofoIME_KeyboardLayoutOptions = v7;
      }
      *((_QWORD *)v10 + 27) = &stru_18031DC70;
      *((_QWORD *)v10 + 28) = &SystemSettings::DataModel::c_oCHTBopomofoIME_KeyboardLayoutOptions;
      v4 = 0LL;
      *a3 = (struct SystemSettings::DataModel::ISettingItem *)v10;
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x33FB,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)DataInstance);
      v4 = v10;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v4 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v5;
}
