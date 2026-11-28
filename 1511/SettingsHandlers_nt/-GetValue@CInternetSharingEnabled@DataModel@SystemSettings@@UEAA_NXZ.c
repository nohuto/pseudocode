/*
 * XREFs of ?GetValue@CInternetSharingEnabled@DataModel@SystemSettings@@UEAA_NXZ @ 0x180072C10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?RefreshConnectionStatus@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180075504 (-RefreshConnectionStatus@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int8 __fastcall SystemSettings::DataModel::CInternetSharingEnabled::GetValue(
        SystemSettings::DataModel::CInternetSharingEnabled *this)
{
  int *Value; // rbx
  unsigned __int8 v3; // di
  PVOID *v4; // rcx
  unsigned int v5; // edx
  unsigned int v6; // edx
  __int64 v7; // rdx
  char v8; // al
  unsigned int v9; // edx
  __int64 v10; // rsi
  DWORD v12; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v14; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  v3 = 1;
  if ( Value )
    ++*Value;
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x60u,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x60u,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        &asc_1802FB8C0[479LL - v5],
        this);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !byte_1803A14BA )
    goto LABEL_22;
  if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 8) != 0 )
  {
    v6 = 5 * (*Value + 1);
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_s((TRACEHANDLE)v4[2], 0x61u, &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids, &asc_1802FB8C0[v7]);
  }
  SystemSettings::DataModel::CInternetSharingSingleton::RefreshConnectionStatus((SystemSettings::DataModel::CInternetSharingSingleton *)&SystemSettings::DataModel::g_InternetSharingSingleton);
  v8 = BYTE4(qword_1803A14DC) ? *((_BYTE *)this + 216) : word_1803A14B8;
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( !v8 )
LABEL_22:
    v3 = 0;
  if ( v4 != &WPP_GLOBAL_Control && *((char *)v4 + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sqd(
      (TRACEHANDLE)v4[2],
      0x62u,
      &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
      &asc_1802FB8C0[v10],
      this,
      v3,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return v3;
}
