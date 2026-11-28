/*
 * XREFs of ?SetValue@CLanguageWebContentControlSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180105CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageWebContentControlSetting::SetValue(
        SystemSettings::DataModel::CLanguageWebContentControlSetting *this,
        unsigned __int8 a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  unsigned int v7; // eax
  unsigned int v8; // edi
  unsigned int v9; // edx
  __int64 v10; // rsi
  __int64 v12; // [rsp+28h] [rbp-40h]
  DWORD v13; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v15; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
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
      0x18u,
      &WPP_23d2853d1d0a7132cd89df56ba275dac_Traceguids,
      &asc_18030A370[v6],
      this,
      a2,
      -2LL);
  }
  if ( a2 )
    v7 = ClearHttpAcceptLanguageOptOut();
  else
    v7 = SetHttpAcceptLanguageOptOut();
  v8 = v7;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    LODWORD(v12) = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      &WPP_23d2853d1d0a7132cd89df56ba275dac_Traceguids,
      &asc_18030A370[v10],
      this,
      v12);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return v8;
}
