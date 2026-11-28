/*
 * XREFs of ?_SetValue@CRadioInstance@DataModel@SystemSettings@@QEAAJ_NW4RadioUxEntryPoint@23@@Z @ 0x1801A5900
 * Callers:
 *     ?SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801A4A10 (-SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     _lambda_e499b9e7882e33f614d1b12db126208f_::_helper_func_cdecl_ @ 0x1801A64D0 (_lambda_e499b9e7882e33f614d1b12db126208f_--_helper_func_cdecl_.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@PEBGH@RadioEnabledActivity@RadioSettingsTelemetry@@SA?AV01@AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@$$QEAPEBG$$QEAH@Z @ 0x1801A06F4 (--$Start@AEA_NAEAW4_RADIO_INSTANCE_MEDIA_TYPE@@PEBGH@RadioEnabledActivity@RadioSettingsTelemetry.c)
 *     ??1RadioEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ @ 0x1801A10E0 (--1RadioEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ.c)
 *     WPP_SF_sqld @ 0x1801A62BC (WPP_SF_sqld.c)
 *     ?Start@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ @ 0x1801AD5A8 (-Start@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CRadioInstance::_SetValue(__int64 a1, unsigned __int8 a2, int a3)
{
  const unsigned __int16 *Value; // r14
  unsigned int v7; // ecx
  __int64 v8; // rcx
  SystemSettings::DataModel::DelayedProgressDisplayer *v9; // rcx
  unsigned int v10; // ebx
  unsigned int v11; // ecx
  __int64 v12; // r15
  __int64 v14; // [rsp+30h] [rbp-D8h]
  bool v15[8]; // [rsp+48h] [rbp-C0h] BYREF
  DWORD v16; // [rsp+50h] [rbp-B8h] BYREF
  int v17; // [rsp+54h] [rbp-B4h] BYREF
  __int64 TlsValue; // [rsp+58h] [rbp-B0h] BYREF
  const unsigned __int16 *v19[3]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v20[320]; // [rsp+78h] [rbp-90h] BYREF

  v19[1] = (const unsigned __int16 *)-2LL;
  v15[0] = a2;
  Value = (const unsigned __int16 *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = (const unsigned __int16 *)&TlsValue;
    LODWORD(TlsValue) = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *(_DWORD *)Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqld(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (_DWORD)WPP_GLOBAL_Control,
      (unsigned int)"                                                                                                    "
                    "                                                                                                    "
                    "                                                                                                    "
                    "                                                                                                    "
                    "                                                                                ",
      (unsigned int)&asc_180322FB0[v8],
      a1,
      a2,
      a3);
  }
  v17 = a3;
  v19[0] = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 216), 0LL);
  RadioSettingsTelemetry::RadioEnabledActivity::Start<bool &,enum _RADIO_INSTANCE_MEDIA_TYPE &,unsigned short const *,int>(
    (RadioSettingsTelemetry::RadioEnabledActivity *)v20,
    v15,
    (int *)(a1 + 204),
    v19,
    &v17);
  v9 = *(SystemSettings::DataModel::DelayedProgressDisplayer **)(a1 + 224);
  if ( v9 )
    SystemSettings::DataModel::DelayedProgressDisplayer::Start(v9);
  v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 184) + 56LL))(*(_QWORD *)(a1 + 184), a2);
  *(_BYTE *)(a1 + 200) = 1;
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v20, v10);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *(_DWORD *)Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(v14) = v10;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Du,
      &WPP_72d51a237b522dc05eb93151658e32c7_Traceguids,
      &asc_180322FB0[v12],
      a1,
      v14);
  }
  RadioSettingsTelemetry::RadioEnabledActivity::~RadioEnabledActivity((RadioSettingsTelemetry::RadioEnabledActivity *)v20);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return v10;
}
