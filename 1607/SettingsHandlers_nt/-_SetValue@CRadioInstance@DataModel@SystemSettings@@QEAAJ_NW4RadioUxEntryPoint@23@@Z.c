/*
 * XREFs of ?_SetValue@CRadioInstance@DataModel@SystemSettings@@QEAAJ_NW4RadioUxEntryPoint@23@@Z @ 0x1801D5F50
 * Callers:
 *     ?SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801D4EF0 (-SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$Start@AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@PEBGH@RadioEnabledActivity@RadioSettingsTelemetry@@SA?AV01@AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@$$QEAPEBG$$QEAH@Z @ 0x1801D05D0 (--$Start@AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@PEBGH@RadioEnabledActivity@RadioSettingsTelemetry.c)
 *     ??1RadioEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ @ 0x1801D1338 (--1RadioEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ.c)
 *     ?Start@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ @ 0x1801D50A8 (-Start@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801D52FC (-Stop@-$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     WPP_SF_sqld @ 0x1801D6990 (WPP_SF_sqld.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CRadioInstance::_SetValue(__int64 a1, unsigned __int8 a2)
{
  const unsigned __int16 *Value; // rbx
  int v5; // r8d
  unsigned int v6; // ecx
  __int64 v7; // rcx
  SystemSettings::DataModel::DelayedProgressDisplayer *v8; // rcx
  unsigned int v9; // r14d
  unsigned int v10; // ecx
  __int64 v11; // rdi
  __int64 v13; // [rsp+30h] [rbp-D8h]
  int v14; // [rsp+48h] [rbp-C0h] BYREF
  DWORD v15; // [rsp+50h] [rbp-B8h] BYREF
  int v16; // [rsp+54h] [rbp-B4h] BYREF
  int v17; // [rsp+58h] [rbp-B0h] BYREF
  const unsigned __int16 *v18[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v19[40]; // [rsp+78h] [rbp-90h] BYREF

  v18[1] = (const unsigned __int16 *)-2LL;
  LOBYTE(v14) = a2;
  Value = (const unsigned __int16 *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = (const unsigned __int16 *)&v17;
    v17 = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &v17);
  }
  v18[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sqld(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (_DWORD)WPP_GLOBAL_Control,
      v5,
      (unsigned int)&asc_1803B4300[v7],
      a1,
      a2);
  }
  v16 = 0;
  v18[0] = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 232), 0LL);
  RadioSettingsTelemetry::RadioEnabledActivity::Start<bool &,enum _RADIO_INSTANCE_MEDIA_TYPE &,unsigned short const *,int>(
    (RadioSettingsTelemetry::RadioEnabledActivity *)v19,
    (bool *)&v14,
    (int *)(a1 + 220),
    v18,
    &v16);
  v8 = *(SystemSettings::DataModel::DelayedProgressDisplayer **)(a1 + 240);
  if ( v8 )
    SystemSettings::DataModel::DelayedProgressDisplayer::Start(v8);
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 200) + 56LL))(*(_QWORD *)(a1 + 200), a2);
  *(_BYTE *)(a1 + 216) = 1;
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v19, v9);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *(_DWORD *)Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(v13) = v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Du,
      &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
      &asc_1803B4300[v11],
      a1,
      v13);
  }
  RadioSettingsTelemetry::RadioEnabledActivity::~RadioEnabledActivity((RadioSettingsTelemetry::RadioEnabledActivity *)v19);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return v9;
}
