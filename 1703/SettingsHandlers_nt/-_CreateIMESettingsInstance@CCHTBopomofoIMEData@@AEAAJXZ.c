/*
 * XREFs of ?_CreateIMESettingsInstance@CCHTBopomofoIMEData@@AEAAJXZ @ 0x180107060
 * Callers:
 *     ?_Initialize@CCHTBopomofoIMEData@@EEAAJXZ @ 0x180109650 (-_Initialize@CCHTBopomofoIMEData@@EEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$GetInterface@UIConfigMgr@@@CIMECommonLogic@@QEAAJPEAV?$ComPtr@UIConfigMgr@@@WRL@Microsoft@@@Z @ 0x1800FE57C (--$GetInterface@UIConfigMgr@@@CIMECommonLogic@@QEAAJPEAV-$ComPtr@UIConfigMgr@@@WRL@Microsoft@@@Z.c)
 *     ?GetLogicInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCIMECommonLogic@@@Z @ 0x1801029C0 (-GetLogicInstance@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR@.c)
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
    v3 = 5649LL;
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
    v3 = 5651LL;
    goto LABEL_3;
  }
  LogicInstance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 40LL))(
                    *((_QWORD *)this + 3),
                    0LL);
  if ( LogicInstance < 0 )
  {
    v3 = 5652LL;
    goto LABEL_3;
  }
  LogicInstance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 3) + 72LL))(
                    *((_QWORD *)this + 3),
                    332LL,
                    2LL);
  if ( LogicInstance < 0 )
  {
    v3 = 5653LL;
    goto LABEL_3;
  }
  return 0LL;
}
