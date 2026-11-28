/*
 * XREFs of ?CreateInstance@CCHTBopomofoIME_InputMode@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x1800F7CDC
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180104EF0 (-GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCHTBopomofoIME_InputMode@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_InputMode@DataModel@SystemSettings@@@12@XZ @ 0x1800E16F8 (--$Make@VCCHTBopomofoIME_InputMode@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCCHTBopomofoIMEData@@@Z @ 0x1800FE7E4 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_InputMode::CreateInstance(
        const unsigned __int16 *a1,
        const struct SystemSettings::DataModel::ListOptions *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  const struct SystemSettings::DataModel::ListOptions *v4; // rcx
  unsigned int v5; // ebx
  int DataInstance; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const struct SystemSettings::DataModel::ListOptions *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTBopomofoIME_InputMode,>((__int64 *)&v9);
  v4 = v9;
  if ( v9 )
  {
    DataInstance = CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::GetDataInstance(
                     v9,
                     (char *)v9 + 304);
    v5 = DataInstance;
    if ( DataInstance >= 0 )
    {
      *((_QWORD *)v9 + 27) = &stru_18031D930;
      *((_QWORD *)v9 + 28) = &unk_180288C78;
      v4 = 0LL;
      *a3 = v9;
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x3390,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)DataInstance);
      v4 = v9;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v4 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(const struct SystemSettings::DataModel::ListOptions *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v5;
}
