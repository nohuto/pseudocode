/*
 * XREFs of ?_Initialize@CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ @ 0x18014599C
 * Callers:
 *     ?CreateInstance@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013E564 (-CreateInstance@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISett.c)
 *     ?CreateInstance@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013E618 (-CreateInstance@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$E?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAAJPEAPEAVCJapaneseIMEData@@@Z @ 0x180140560 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$E-CLSID_CImeSettingsJpn@@3U_GU.c)
 *     ?GetLogicInstance@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$E?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAAJPEAPEAVCIMECommonLogic@@@Z @ 0x1801405E8 (-GetLogicInstance@-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$E-CLSID_CImeSettingsJpn@@3U_G.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::_Initialize(
        SystemSettings::DataModel::CJapaneseIMEBoolSettingBase *this)
{
  int LogicInstance; // eax
  __int64 v3; // rcx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  LogicInstance = CLanguageIMELogicSingleton<CJapaneseIMEData,_GUID const CLSID_CImeSettingsJpn>::GetLogicInstance(
                    (__int64)this,
                    (__int64 *)this + 27);
  v4 = LogicInstance;
  if ( LogicInstance < 0 )
  {
    v5 = 1050LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)LogicInstance);
    return v4;
  }
  LogicInstance = CLanguageIMELogicSingleton<CJapaneseIMEData,_GUID const CLSID_CImeSettingsJpn>::GetDataInstance(
                    v3,
                    (struct CJapaneseIMEData **)this + 28);
  v4 = LogicInstance;
  if ( LogicInstance < 0 )
  {
    v5 = 1051LL;
    goto LABEL_3;
  }
  return 0LL;
}
