/*
 * XREFs of ?Invoke@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180154280
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?DeleteHistory@CIMECommonLogic@@QEAAXXZ @ 0x180101F4C (-DeleteHistory@CIMECommonLogic@@QEAAXXZ.c)
 *     ?GetLogicInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCIMECommonLogic@@@Z @ 0x1801029C0 (-GetLogicInstance@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_DeleteHistory::Invoke(
        SystemSettings::DataModel::CCHTBopomofoIME_DeleteHistory *this,
        HWND a2)
{
  __int64 v3; // rcx
  int LogicInstance; // edi
  CIMECommonLogic *v6; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 249) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803405F8);
  LogicInstance = CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::GetLogicInstance(
                    v3,
                    (__int64 *)&v6);
  if ( LogicInstance >= 0 )
  {
    *((_BYTE *)this + 248) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180339498);
    CIMECommonLogic::DeleteHistory(v6);
  }
  return (unsigned int)LogicInstance;
}
