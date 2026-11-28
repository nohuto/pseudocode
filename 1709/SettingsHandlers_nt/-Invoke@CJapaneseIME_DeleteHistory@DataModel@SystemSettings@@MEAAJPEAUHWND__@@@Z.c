/*
 * XREFs of ?Invoke@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801101A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetLogicInstance@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAAJPEAPEAVCIMECommonLogic@@@Z @ 0x1800FEA40 (-GetLogicInstance@-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1-CLSID_CImeSettingsJpn@@3U_G.c)
 *     ?DeleteHistory@CIMECommonLogic@@QEAAXXZ @ 0x18012E454 (-DeleteHistory@CIMECommonLogic@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_DeleteHistory::Invoke(
        SystemSettings::DataModel::CJapaneseIME_DeleteHistory *this,
        HWND a2)
{
  __int64 v3; // rcx
  int LogicInstance; // edi
  CIMECommonLogic *v6; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 265) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180309D70);
  LogicInstance = CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::GetLogicInstance(
                    v3,
                    (__int64 *)&v6);
  if ( LogicInstance >= 0 )
  {
    *((_BYTE *)this + 264) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803040F0);
    CIMECommonLogic::DeleteHistory(v6);
  }
  return (unsigned int)LogicInstance;
}
