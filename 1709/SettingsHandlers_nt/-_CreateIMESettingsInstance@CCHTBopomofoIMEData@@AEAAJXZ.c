/*
 * XREFs of ?_CreateIMESettingsInstance@CCHTBopomofoIMEData@@AEAAJXZ @ 0x1801327CC
 * Callers:
 *     ?_Initialize@CCHTBopomofoIMEData@@EEAAJXZ @ 0x1801347E0 (-_Initialize@CCHTBopomofoIMEData@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetLogicInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCIMECommonLogic@@@Z @ 0x1800FE9F0 (-GetLogicInstance@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR@.c)
 *     ??$GetInterface@UIConfigMgr@@@CIMECommonLogic@@QEAAJPEAV?$ComPtr@UIConfigMgr@@@WRL@Microsoft@@@Z @ 0x18012B1C4 (--$GetInterface@UIConfigMgr@@@CIMECommonLogic@@QEAAJPEAV-$ComPtr@UIConfigMgr@@@WRL@Microsoft@@@Z.c)
 */

__int64 __fastcall CCHTBopomofoIMEData::_CreateIMESettingsInstance(CCHTBopomofoIMEData *this)
{
  int LogicInstance; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CIMECommonLogic *v6; // [rsp+38h] [rbp+10h] BYREF

  LogicInstance = CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::GetLogicInstance(
                    (__int64)this,
                    (__int64 *)&v6);
  if ( LogicInstance < 0 )
  {
    v3 = 5363LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)LogicInstance);
    return (unsigned int)LogicInstance;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  LogicInstance = CIMECommonLogic::GetInterface<IConfigMgr>(v6, (__int64 *)this + 3);
  if ( LogicInstance < 0 )
  {
    v3 = 5365LL;
    goto LABEL_3;
  }
  LogicInstance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 40LL))(
                    *((_QWORD *)this + 3),
                    0LL);
  if ( LogicInstance < 0 )
  {
    v3 = 5366LL;
    goto LABEL_3;
  }
  LogicInstance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 3) + 72LL))(
                    *((_QWORD *)this + 3),
                    332LL,
                    2LL);
  if ( LogicInstance < 0 )
  {
    v3 = 5367LL;
    goto LABEL_3;
  }
  return 0LL;
}
