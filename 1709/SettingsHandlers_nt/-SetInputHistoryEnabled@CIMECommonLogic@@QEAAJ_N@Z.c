/*
 * XREFs of ?SetInputHistoryEnabled@CIMECommonLogic@@QEAAJ_N@Z @ 0x180130654
 * Callers:
 *     ?SetValue@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180117500 (-SetValue@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?IsInputHistoryEnabled@CIMECommonLogic@@QEAA_NXZ @ 0x18012EE50 (-IsInputHistoryEnabled@CIMECommonLogic@@QEAA_NXZ.c)
 *     ?_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ @ 0x180132884 (-_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ.c)
 */

__int64 __fastcall CIMECommonLogic::SetInputHistoryEnabled(CIMECommonLogic *this, unsigned __int8 a2)
{
  int IMESettingsInstance; // eax
  unsigned int v5; // edi
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 3)
    || (IMESettingsInstance = CIMECommonLogic::_CreateIMESettingsInstance(this),
        v5 = IMESettingsInstance,
        IMESettingsInstance >= 0) )
  {
    if ( CIMECommonLogic::IsInputHistoryEnabled(this) == a2 )
      return 0LL;
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 40LL))(*((_QWORD *)this + 3), a2);
    v8 = v7;
    if ( v7 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x378,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x373,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)IMESettingsInstance);
    return v5;
  }
}
