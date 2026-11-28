/*
 * XREFs of ?SetAeroSnapState@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJ_N@Z @ 0x1801F94E4
 * Callers:
 *     ?SetValue@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801F9680 (-SetValue@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180025C0C (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_8c25cdabcb585520728ad38435a3ad89_@@@Z @ 0x180030164 (--$_Notify@V_lambda_8c25cdabcb585520728ad38435a3ad89_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C3C7C (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?AeroSnapSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1801F8694 (-AeroSnapSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ @ 0x1801F9038 (-Instance@MultitaskingSettingsTelemetry@@KAPEAV1@XZ.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::AeroSnapSingleton::SetAeroSnapState(
        SystemSettings::MultiTasking::AeroSnapSingleton *this,
        unsigned __int8 a2)
{
  SystemSettings::MultiTasking::AeroSnapSingleton **Value; // rax
  SystemSettings::MultiTasking::AeroSnapSingleton **p_TlsValue; // rbx
  PVOID *v5; // rcx
  unsigned int v6; // edx
  signed int Error; // edi
  wil::TraceLoggingProvider *v8; // rax
  MultitaskingSettingsTelemetry *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rsi
  signed int v13; // [rsp+28h] [rbp-30h]
  SystemSettings::MultiTasking::AeroSnapSingleton *TlsValue; // [rsp+60h] [rbp+8h] BYREF
  DWORD v15; // [rsp+68h] [rbp+10h] BYREF

  TlsValue = this;
  Value = (SystemSettings::MultiTasking::AeroSnapSingleton **)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    LODWORD(TlsValue) = 0;
    p_TlsValue = &TlsValue;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*(_DWORD *)p_TlsValue;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_6219da9c79a8076db39448c922075ebe_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::MultiTasking::g_AeroSnapSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_6219da9c79a8076db39448c922075ebe_Traceguids,
        &asc_18032B400[479LL - v6],
        &SystemSettings::MultiTasking::g_AeroSnapSingleton);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  Error = 0;
  if ( stru_1803A5B08.Data4[0] != a2 )
  {
    stru_1803A5B08.Data4[0] = stru_1803A5B08.Data4[0] == 0;
    if ( SystemParametersInfoW(0x83u, a2 != 0, 0LL, 3u) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_8c25cdabcb585520728ad38435a3ad89_>((__int64)&SystemSettings::MultiTasking::g_AeroSnapSingleton);
      v8 = MultitaskingSettingsTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v8) )
      {
        MultitaskingSettingsTelemetry::Instance();
        MultitaskingSettingsTelemetry::AeroSnapSettingChanged_(v9, a2);
      }
    }
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v10 = 5 * *(_DWORD *)p_TlsValue;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v13 = Error;
    WPP_SF_sqd(
      (TRACEHANDLE)v5[2],
      0xDu,
      &WPP_6219da9c79a8076db39448c922075ebe_Traceguids,
      &asc_18032B400[v11],
      &SystemSettings::MultiTasking::g_AeroSnapSingleton,
      v13);
  }
  --*(_DWORD *)p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)Error;
}
