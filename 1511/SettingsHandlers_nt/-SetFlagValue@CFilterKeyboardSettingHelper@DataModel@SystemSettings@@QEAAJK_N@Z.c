/*
 * XREFs of ?SetFlagValue@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJK_N@Z @ 0x180032CE8
 * Callers:
 *     ?SetValue@CFilterKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180032F70 (-SetValue@CFilterKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180025C0C (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::SetFlagValue(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this,
        int a2,
        unsigned __int8 a3)
{
  SystemSettings::DataModel::CFilterKeyboardSettingHelper **Value; // rax
  SystemSettings::DataModel::CFilterKeyboardSettingHelper **p_TlsValue; // rbx
  unsigned int Error; // edi
  unsigned int v8; // ecx
  __int64 v9; // rcx
  int v10; // edi
  int v11; // edx
  unsigned int v12; // edx
  __int64 v13; // rsi
  __int64 v15; // [rsp+28h] [rbp-30h]
  SystemSettings::DataModel::CFilterKeyboardSettingHelper *TlsValue; // [rsp+60h] [rbp+8h] BYREF
  DWORD v17; // [rsp+70h] [rbp+18h] BYREF

  TlsValue = this;
  Value = (SystemSettings::DataModel::CFilterKeyboardSettingHelper **)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    LODWORD(TlsValue) = 0;
    p_TlsValue = &TlsValue;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  Error = 1;
  ++*(_DWORD *)p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *(_DWORD *)p_TlsValue;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      &WPP_e1629937d0bf6d3b253294d31a46dde5_Traceguids,
      &asc_1802F5D30[v9],
      &qword_1803A0950,
      a3);
  }
  dword_1803A0A00 = 24;
  SystemParametersInfoW(0x32u, 0x18u, &dword_1803A0A00, 0);
  if ( a3 != ((dword_1803A0A04 & a2) != 0) )
  {
    v10 = dword_1803A0A04;
    if ( a3 )
      v11 = a2 | dword_1803A0A04;
    else
      v11 = ~a2 & dword_1803A0A04;
    dword_1803A0A04 = v11;
    if ( !SystemParametersInfoW(0x33u, 0x18u, &dword_1803A0A00, 3u) )
    {
      dword_1803A0A04 = v10;
LABEL_17:
      Error = ResultFromKnownLastError();
      goto LABEL_18;
    }
    Error = 0;
    if ( !SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0x33uLL, 0LL) )
      goto LABEL_17;
  }
LABEL_18:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *(_DWORD *)p_TlsValue;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    LODWORD(v15) = Error;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_e1629937d0bf6d3b253294d31a46dde5_Traceguids,
      &asc_1802F5D30[v13],
      &qword_1803A0950,
      v15);
  }
  --*(_DWORD *)p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return Error;
}
