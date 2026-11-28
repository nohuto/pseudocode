/*
 * XREFs of ?DeleteHistory@CIMECommonLogic@@QEAAXXZ @ 0x180113ED4
 * Callers:
 *     ?Invoke@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180167040 (-Invoke@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180167270 (-Invoke@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     ??$HistoryDeleted@PEBD_N@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBD$$QEA_N@Z @ 0x18010EDF8 (--$HistoryDeleted@PEBD_N@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBD$$QEA_N@Z.c)
 *     ??$_Notify@V_lambda_40bfc10d460f36174807784fec3c9338_@@@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40bfc10d460f36174807784fec3c9338_@@@Z @ 0x18010F49C (--$_Notify@V_lambda_40bfc10d460f36174807784fec3c9338_@@@-$CSingletonHelper@UIMENotification@@@Da.c)
 *     ?GetImeLanguageName@CIMECommonLogic@@IEBAPEBDXZ @ 0x1801148A0 (-GetImeLanguageName@CIMECommonLogic@@IEBAPEBDXZ.c)
 *     ?_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ @ 0x18011D4DC (-_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CIMECommonLogic::DeleteHistory(CIMECommonLogic *this)
{
  int *Value; // rbx
  const char *v3; // rdx
  unsigned int v4; // ecx
  int IMESettingsInstance; // r14d
  unsigned int v6; // ecx
  bool v7[4]; // [rsp+30h] [rbp-40h] BYREF
  DWORD v8; // [rsp+34h] [rbp-3Ch] BYREF
  BOOL *ImeLanguageName; // [rsp+38h] [rbp-38h] BYREF
  int TlsValue; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+48h] [rbp-28h]
  int *v12; // [rsp+50h] [rbp-20h]
  BOOL v13; // [rsp+58h] [rbp-18h] BYREF
  __int64 v14; // [rsp+5Ch] [rbp-14h]

  v11 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v8 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v8 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  if ( Value )
    ++*Value;
  v3 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        &asc_180346F20[479LL - v4],
        this);
  }
  v13 = !*((_QWORD *)this + 3)
     && (IMESettingsInstance = CIMECommonLogic::_CreateIMESettingsInstance(this), IMESettingsInstance < 0)
     || (IMESettingsInstance = (*(__int64 (__fastcall **)(_QWORD, const char *))(**((_QWORD **)this + 3) + 32LL))(
                                 *((_QWORD *)this + 3),
                                 v3),
         IMESettingsInstance < 0);
  v14 = 0LL;
  ImeLanguageName = &v13;
  SystemSettings::DataModel::CSingletonHelper<IMENotification>::_Notify<_lambda_40bfc10d460f36174807784fec3c9338_>(
    *(RTL_SRWLOCK **)this,
    (__int64 **)&ImeLanguageName);
  v7[0] = IMESettingsInstance >= 0;
  ImeLanguageName = (BOOL *)CIMECommonLogic::GetImeLanguageName(this);
  ImeSettingsTraceLoggingTelemetry::HistoryDeleted<char const *,bool>((LPCSTR *)&ImeLanguageName, (__int64)v7);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Du,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Du,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        &asc_180346F20[479LL - v6],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v8);
}
