/*
 * XREFs of ?get_IsEnabled@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801D6320
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ @ 0x1801D5418 (-Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRadioAirplaneMode::get_IsEnabled(
        SystemSettings::DataModel::CRadioAirplaneMode *this,
        bool *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  bool v7; // al
  SystemSettings::DataModel::DelayedProgressDisplayer *v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rdi
  __int64 v12; // [rsp+28h] [rbp-40h]
  BOOL v13; // [rsp+28h] [rbp-40h]
  DWORD v14; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v16; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    v13 = dword_180451100 != 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
      &asc_1803B4300[v6],
      this,
      v13,
      -2LL);
  }
  v7 = dword_180451100 != 0;
  *a2 = dword_180451100 != 0;
  if ( v7 )
  {
    v8 = (SystemSettings::DataModel::DelayedProgressDisplayer *)*((_QWORD *)this + 29);
    if ( v8 )
      SystemSettings::DataModel::DelayedProgressDisplayer::Stop(v8);
  }
  *a2 = 1;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    LODWORD(v12) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
      &asc_1803B4300[v10],
      this,
      v12);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return 0LL;
}
