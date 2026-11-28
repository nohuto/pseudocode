/*
 * XREFs of ?get_IsApplicable@CPCSystemSerialNumber@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x18019F850
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqdl @ 0x1800300C8 (WPP_SF_sqdl.c)
 *     ?_Initialize@CPCSystemSerialNumber@DataModel@SystemSettings@@AEAAJXZ @ 0x18019E6C8 (-_Initialize@CPCSystemSerialNumber@DataModel@SystemSettings@@AEAAJXZ.c)
 *     SHRegGetDWORDW @ 0x180216654 (SHRegGetDWORDW.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPCSystemSerialNumber::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemSerialNumber *this,
        unsigned __int8 *a2)
{
  int *Value; // rbx
  unsigned __int8 v5; // di
  unsigned int v6; // ecx
  unsigned int v7; // edx
  __int64 v8; // rsi
  int v10; // [rsp+28h] [rbp-50h]
  int v11; // [rsp+30h] [rbp-48h]
  int v12; // [rsp+88h] [rbp+10h] BYREF
  DWORD v13; // [rsp+90h] [rbp+18h] BYREF
  int TlsValue; // [rsp+98h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v5 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_9379eca4db471006520442444fc0ea92_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_9379eca4db471006520442444fc0ea92_Traceguids,
        &asc_180322130[479LL - v6],
        this);
  }
  *a2 = 0;
  v12 = 0;
  if ( (int)SHRegGetDWORDW(
              -2147483646LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\OEMInformation",
              L"SerialNumberIsValid",
              &v12) >= 0
    && v12 )
  {
    if ( (int)SystemSettings::DataModel::CPCSystemSerialNumber::_Initialize((HSTRING *)this) < 0
      || !*((_QWORD *)this + 23) )
    {
      v5 = 0;
    }
    *a2 = v5;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v11 = *a2;
    v10 = 0;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_9379eca4db471006520442444fc0ea92_Traceguids,
      &asc_180322130[v8],
      this,
      v10,
      v11);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return 0LL;
}
