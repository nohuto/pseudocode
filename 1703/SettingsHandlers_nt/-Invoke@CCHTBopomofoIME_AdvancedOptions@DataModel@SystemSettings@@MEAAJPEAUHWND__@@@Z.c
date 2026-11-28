/*
 * XREFs of ?Invoke@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180154200
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExecuteImeModule@CIMECommonLogic@@QEAAJPEAUHWND__@@PEBG1PEAPEAX@Z @ 0x1801022F0 (-ExecuteImeModule@CIMECommonLogic@@QEAAJPEAUHWND__@@PEBG1PEAPEAX@Z.c)
 *     ?GetLogicInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCIMECommonLogic@@@Z @ 0x1801029C0 (-GetLogicInstance@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_AdvancedOptions::Invoke(
        SystemSettings::DataModel::CCHTBopomofoIME_AdvancedOptions *this,
        HWND a2)
{
  CIMECommonLogic *v3; // rcx
  int LogicInstance; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v8; // [rsp+50h] [rbp+18h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  LogicInstance = CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::GetLogicInstance(
                    (__int64)this,
                    &v9);
  if ( LogicInstance < 0 )
  {
    v5 = 13489LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)LogicInstance);
    return (unsigned int)LogicInstance;
  }
  LogicInstance = CIMECommonLogic::ExecuteImeModule(
                    v3,
                    a2,
                    L"ime\\imetc\\imtcprop.exe",
                    (const WCHAR *)L"/NPH /SYSSET",
                    &v8);
  if ( LogicInstance < 0 )
  {
    v5 = 13490LL;
    goto LABEL_3;
  }
  return 0LL;
}
