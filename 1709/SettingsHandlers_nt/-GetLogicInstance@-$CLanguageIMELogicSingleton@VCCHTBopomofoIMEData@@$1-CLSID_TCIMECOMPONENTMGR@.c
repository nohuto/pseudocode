/*
 * XREFs of ?GetLogicInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCIMECommonLogic@@@Z @ 0x1800FE9F0
 * Callers:
 *     ?Invoke@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180110040 (-Invoke@CCHTBopomofoIME_AdvancedOptions@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801100C0 (-Invoke@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?_Initialize@CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ @ 0x180119C70 (-_Initialize@CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ.c)
 *     ?_CreateIMESettingsInstance@CCHTBopomofoIMEData@@AEAAJXZ @ 0x1801327CC (-_CreateIMESettingsInstance@CCHTBopomofoIMEData@@AEAAJXZ.c)
 * Callees:
 *     ?CreateInstance@CIMECommonLogic@@SAJPEAV?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@AEBU_GUID@@PEAPEAV1@@Z @ 0x18012DC98 (-CreateInstance@CIMECommonLogic@@SAJPEAV-$CSingletonHelper@UIMENotification@@@DataModel@SystemSe.c)
 */

__int64 __fastcall CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::GetLogicInstance(
        __int64 a1,
        __int64 *a2)
{
  int Instance; // ecx
  __int64 v3; // rax

  *a2 = 0LL;
  Instance = 0;
  v3 = qword_1803B9C58;
  if ( qword_1803B9C58 )
    goto LABEL_4;
  Instance = CIMECommonLogic::CreateInstance(
               &g_CHTBopomofoIMELogicSingleton,
               &CLSID_TCIMECOMPONENTMGR,
               &qword_1803B9C58);
  if ( Instance >= 0 )
  {
    v3 = qword_1803B9C58;
LABEL_4:
    *a2 = v3;
  }
  return (unsigned int)Instance;
}
