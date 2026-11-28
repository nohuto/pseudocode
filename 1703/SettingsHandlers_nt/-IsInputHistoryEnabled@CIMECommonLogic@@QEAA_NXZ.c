/*
 * XREFs of ?IsInputHistoryEnabled@CIMECommonLogic@@QEAA_NXZ @ 0x180102ED0
 * Callers:
 *     ?SetInputHistoryEnabled@CIMECommonLogic@@QEAAJ_N@Z @ 0x180104C74 (-SetInputHistoryEnabled@CIMECommonLogic@@QEAAJ_N@Z.c)
 *     ?GetValue@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801487E0 (-GetValue@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?GetValue@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1801488A0 (-GetValue@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ @ 0x180107118 (-_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ.c)
 */

bool __fastcall CIMECommonLogic::IsInputHistoryEnabled(CIMECommonLogic *this)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( *((_QWORD *)this + 3) || (int)CIMECommonLogic::_CreateIMESettingsInstance(this) >= 0 )
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 3) + 48LL))(*((_QWORD *)this + 3), &v3);
  return v3 != 0;
}
