/*
 * XREFs of ?IsPrimaryView@CDisplayDataSingleton@@UEAA_NH@Z @ 0x1800C3CF0
 * Callers:
 *     ?GetValue@CDisplayMainMonitor@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800C0D30 (-GetValue@CDisplayMainMonitor@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?get_IsEnabled@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CBAB0 (-get_IsEnabled@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?IsPrimaryView@CDisplayData@@QEAA_NH@Z @ 0x1800D55CC (-IsPrimaryView@CDisplayData@@QEAA_NH@Z.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int8 __fastcall CDisplayDataSingleton::IsPrimaryView(CDisplayDataSingleton *this, int a2)
{
  int *Value; // rbx
  unsigned __int8 v5; // di
  PVOID *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rdx
  bool IsPrimaryView; // al
  unsigned int v10; // edx
  __int64 v11; // rsi
  __int64 v13; // [rsp+28h] [rbp-40h]
  int v14; // [rsp+28h] [rbp-40h]
  DWORD v15; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v17; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  v5 = 1;
  if ( Value )
    ++*Value;
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v14 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Eu,
      &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
      &asc_180303B80[v8],
      this,
      v14,
      -2LL);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*((_QWORD *)this + 31)
    || (IsPrimaryView = CDisplayData::IsPrimaryView(*((CDisplayData **)this + 31), a2),
        v6 = (PVOID *)WPP_GLOBAL_Control,
        !IsPrimaryView) )
  {
    v5 = 0;
  }
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(v13) = v5;
    WPP_SF_sqd(
      (TRACEHANDLE)v6[2],
      0x3Fu,
      &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
      &asc_180303B80[v11],
      this,
      v13);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return v5;
}
