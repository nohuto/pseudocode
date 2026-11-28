/*
 * XREFs of ?SetValue@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801D4CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$Start@AEA_N@AirplaneModeEnabledActivity@RadioSettingsTelemetry@@SA?AV01@AEA_N@Z @ 0x1801D058C (--$Start@AEA_N@AirplaneModeEnabledActivity@RadioSettingsTelemetry@@SA-AV01@AEA_N@Z.c)
 *     ??1AirplaneModeEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ @ 0x1801D0EFC (--1AirplaneModeEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ.c)
 *     ?SetSystemRadioStateOn@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJ_N@Z @ 0x1801D4B14 (-SetSystemRadioStateOn@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJ_N@Z.c)
 *     ?Start@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ @ 0x1801D50A8 (-Start@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801D52FC (-Stop@-$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CRadioAirplaneMode::SetValue(
        SystemSettings::DataModel::CRadioAirplaneMode *this,
        unsigned __int8 a2)
{
  _DWORD *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  unsigned int v7; // edi
  SystemSettings::DataModel::DelayedProgressDisplayer *v8; // rcx
  _TP_WORK *ThreadpoolWork; // rax
  signed int LastError; // eax
  unsigned int v11; // ecx
  __int64 v12; // rsi
  __int64 v14; // [rsp+30h] [rbp-D8h]
  __int64 v15; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD TlsValue[3]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v18[320]; // [rsp+68h] [rbp-A0h] BYREF

  TlsValue[1] = -2LL;
  LOBYTE(v15) = a2;
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v16) = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    LODWORD(v16) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
      &asc_1803B4300[v6],
      this,
      a2,
      v15,
      v16);
  }
  RadioSettingsTelemetry::AirplaneModeEnabledActivity::Start<bool &>(
    (RadioSettingsTelemetry::AirplaneModeEnabledActivity *)v18,
    (bool *)&v15);
  v7 = 0;
  if ( dword_180451100 )
  {
    v8 = (SystemSettings::DataModel::DelayedProgressDisplayer *)*((_QWORD *)this + 29);
    if ( v8 )
      SystemSettings::DataModel::DelayedProgressDisplayer::Start(v8);
    v7 = SystemSettings::DataModel::CRadioDataManagerSingleton::SetSystemRadioStateOn(v8, a2 == 0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"QuickActionIsActive");
  }
  else
  {
    ThreadpoolWork = CreateThreadpoolWork(
                       (PTP_WORK_CALLBACK)SystemSettings::DataModel::CRadioAirplaneMode::CallOnValueChanged,
                       this,
                       0LL);
    if ( ThreadpoolWork )
    {
      SubmitThreadpoolWork(ThreadpoolWork);
    }
    else
    {
      LastError = GetLastError();
      v7 = LastError;
      if ( LastError > 0 )
        v7 = (unsigned __int16)LastError | 0x80070000;
    }
  }
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v18, v7);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(v14) = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
      &asc_1803B4300[v12],
      this,
      v14);
  }
  RadioSettingsTelemetry::AirplaneModeEnabledActivity::~AirplaneModeEnabledActivity((RadioSettingsTelemetry::AirplaneModeEnabledActivity *)v18);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v16);
  return v7;
}
