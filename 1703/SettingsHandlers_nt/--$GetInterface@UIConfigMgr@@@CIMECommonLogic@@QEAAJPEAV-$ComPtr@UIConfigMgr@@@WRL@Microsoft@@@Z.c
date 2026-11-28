/*
 * XREFs of ??$GetInterface@UIConfigMgr@@@CIMECommonLogic@@QEAAJPEAV?$ComPtr@UIConfigMgr@@@WRL@Microsoft@@@Z @ 0x1800FE57C
 * Callers:
 *     ?_CreateIMESettingsInstance@CCHTBopomofoIMEData@@AEAAJXZ @ 0x180107060 (-_CreateIMESettingsInstance@CCHTBopomofoIMEData@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ @ 0x180107118 (-_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ.c)
 */

__int64 __fastcall CIMECommonLogic::GetInterface<IConfigMgr>(CIMECommonLogic *a1, __int64 *a2)
{
  int IMESettingsInstance; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)a1 + 3) )
  {
    IMESettingsInstance = CIMECommonLogic::_CreateIMESettingsInstance(a1);
    if ( IMESettingsInstance < 0 )
    {
      v5 = 1042LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
        (const char *)(unsigned int)IMESettingsInstance);
      return (unsigned int)IMESettingsInstance;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  IMESettingsInstance = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 3))(
                          *((_QWORD *)a1 + 3),
                          &GUID_aa54aecc_c1ef_431d_a23b_66347bb91323,
                          a2);
  if ( IMESettingsInstance < 0 )
  {
    v5 = 1044LL;
    goto LABEL_4;
  }
  return 0LL;
}
