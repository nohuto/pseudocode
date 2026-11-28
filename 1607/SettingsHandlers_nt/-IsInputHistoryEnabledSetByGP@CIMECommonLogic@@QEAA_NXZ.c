/*
 * XREFs of ?IsInputHistoryEnabledSetByGP@CIMECommonLogic@@QEAA_NXZ @ 0x180114D40
 * Callers:
 *     ?get_IsSetByGroupPolicy@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x18016C930 (-get_IsSetByGroupPolicy@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAAJPEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ @ 0x18011D4DC (-_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ.c)
 */

bool __fastcall CIMECommonLogic::IsInputHistoryEnabledSetByGP(CIMECommonLogic *this)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( *((_QWORD *)this + 3) || (int)CIMECommonLogic::_CreateIMESettingsInstance(this) >= 0 )
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 3) + 56LL))(*((_QWORD *)this + 3), &v3);
  return v3 != 0;
}
