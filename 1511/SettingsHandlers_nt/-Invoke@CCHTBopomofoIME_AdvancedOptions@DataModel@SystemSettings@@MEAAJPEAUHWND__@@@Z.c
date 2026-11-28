/*
 * XREFs of ?Invoke@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180144050
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExecuteImeModule@CIMECommonLogic@@QEAAJPEAUHWND__@@PEBG1PEAPEAX@Z @ 0x18010BE20 (-ExecuteImeModule@CIMECommonLogic@@QEAAJPEAUHWND__@@PEBG1PEAPEAX@Z.c)
 *     ?GetLogicInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$E?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCIMECommonLogic@@@Z @ 0x18010C148 (-GetLogicInstance@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$E-CLSID_TCIMECOMPONENTMGR@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_AdvancedOptions::Invoke(
        SystemSettings::DataModel::CCHTBopomofoIME_AdvancedOptions *this,
        HWND a2)
{
  int LogicInstance; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v8; // [rsp+50h] [rbp+18h] BYREF
  CIMECommonLogic *v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  LogicInstance = CLanguageIMELogicSingleton<CCHTBopomofoIMEData,_GUID const CLSID_TCIMECOMPONENTMGR>::GetLogicInstance(
                    (__int64)this,
                    (__int64 *)&v9);
  v4 = LogicInstance;
  if ( LogicInstance < 0 )
  {
    v5 = 3120LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)LogicInstance);
    return v4;
  }
  LogicInstance = CIMECommonLogic::ExecuteImeModule(
                    v9,
                    a2,
                    (wchar_t *)L"ime\\imetc\\imtcprop.exe",
                    (const WCHAR *)L"/NPH /SYSSET",
                    &v8);
  v4 = LogicInstance;
  if ( LogicInstance < 0 )
  {
    v5 = 3121LL;
    goto LABEL_3;
  }
  return 0LL;
}
