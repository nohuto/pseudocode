/*
 * XREFs of ?_IsPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ @ 0x180222264
 * Callers:
 *     ?OnSingletonInit@CMachineLockSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18021F760 (-OnSingletonInit@CMachineLockSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?SetPasswordOnWakeNotRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18021FA88 (-SetPasswordOnWakeNotRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?SetPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18021FB0C (-SetPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int8 __fastcall SystemSettings::DataModel::CMachineLockSingleton::_IsPasswordOnWakeRequired(
        SystemSettings::DataModel::CMachineLockSingleton *this)
{
  int *Value; // rbx
  unsigned __int8 v3; // di
  unsigned int v4; // ecx
  PVOID *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rdx
  unsigned int v8; // edx
  __int64 v9; // rdx
  unsigned int v10; // edx
  __int64 v11; // rsi
  LPDWORD AcValueIndex; // [rsp+20h] [rbp-20h]
  LPDWORD AcValueIndexa; // [rsp+20h] [rbp-20h]
  DWORD DcValueIndex; // [rsp+80h] [rbp+40h] BYREF
  DWORD v16; // [rsp+88h] [rbp+48h] BYREF
  DWORD v17; // [rsp+90h] [rbp+50h] BYREF
  int TlsValue; // [rsp+98h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v3 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        &WPP_40495ae654f73518d44440ab62541430_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        &WPP_40495ae654f73518d44440ab62541430_Traceguids,
        &asc_1803BB360[479LL - v4],
        this);
  }
  DcValueIndex = 0;
  v16 = 0;
  PowerReadACValueIndex(0LL, *((const GUID **)this + 21), &NO_SUBGROUP_GUID, &GUID_LOCK_CONSOLE_ON_WAKE, &v16);
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v6 = 5 * (*Value + 1);
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    LODWORD(AcValueIndex) = v16;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      &WPP_40495ae654f73518d44440ab62541430_Traceguids,
      &asc_1803BB360[v7],
      AcValueIndex);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_BYTE *)this + 186) )
  {
    PowerReadDCValueIndex(
      0LL,
      *((const GUID **)this + 21),
      &NO_SUBGROUP_GUID,
      &GUID_LOCK_CONSOLE_ON_WAKE,
      &DcValueIndex);
    v5 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v8 = 5 * (*Value + 1);
      if ( v8 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479LL - v8;
      LODWORD(AcValueIndexa) = DcValueIndex;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_40495ae654f73518d44440ab62541430_Traceguids,
        &asc_1803BB360[v9],
        AcValueIndexa);
      v5 = (PVOID *)WPP_GLOBAL_Control;
    }
  }
  else
  {
    DcValueIndex = v16;
  }
  if ( DcValueIndex != 1 || v16 != 1 )
    v3 = 0;
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sqd(
      (TRACEHANDLE)v5[2],
      0x14u,
      &WPP_40495ae654f73518d44440ab62541430_Traceguids,
      &asc_1803BB360[v11],
      this,
      v3,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return v3;
}
