/*
 * XREFs of ?DeleteHistory@CIMECommonLogic@@QEAAXXZ @ 0x180101F4C
 * Callers:
 *     ?Invoke@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180154280 (-Invoke@CCHTBopomofoIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180154360 (-Invoke@CJapaneseIME_DeleteHistory@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$HistoryDeleted@PEBD_N@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBD$$QEA_N@Z @ 0x1800FE604 (--$HistoryDeleted@PEBD_N@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBD$$QEA_N@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?GetImeLanguageName@CIMECommonLogic@@IEBAPEBDXZ @ 0x1801028FC (-GetImeLanguageName@CIMECommonLogic@@IEBAPEBDXZ.c)
 *     ?_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ @ 0x180107118 (-_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CIMECommonLogic::DeleteHistory(CIMECommonLogic *this)
{
  int IMESettingsInstance; // edi
  bool v3[8]; // [rsp+20h] [rbp-50h] BYREF
  _DWORD *v4[2]; // [rsp+28h] [rbp-48h] BYREF
  __m128i si128; // [rsp+38h] [rbp-38h] BYREF
  void *v6; // [rsp+48h] [rbp-28h] BYREF
  __int64 v7; // [rsp+58h] [rbp-18h]
  __int64 v8; // [rsp+60h] [rbp-10h]

  v4[1] = (_DWORD *)-2LL;
  if ( (*((_QWORD *)this + 3)
     || (IMESettingsInstance = CIMECommonLogic::_CreateIMESettingsInstance(this), IMESettingsInstance >= 0))
    && (IMESettingsInstance = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 32LL))(*((_QWORD *)this + 3)),
        IMESettingsInstance >= 0) )
  {
    si128 = 0uLL;
    v8 = 7LL;
    v7 = 0LL;
    LOWORD(v6) = 0;
    v4[0] = &si128;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      *(_QWORD *)this,
      v4);
  }
  else
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v8 = 7LL;
    v7 = 0LL;
    LOWORD(v6) = 0;
    v4[0] = &si128;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      *(_QWORD *)this,
      v4);
  }
  std::wstring::_Tidy(&v6, 1, 0LL);
  v3[0] = IMESettingsInstance >= 0;
  v4[0] = CIMECommonLogic::GetImeLanguageName(this);
  ImeSettingsTraceLoggingTelemetry::HistoryDeleted<char const *,bool>((LPCSTR *)v4, (__int64)v3);
}
