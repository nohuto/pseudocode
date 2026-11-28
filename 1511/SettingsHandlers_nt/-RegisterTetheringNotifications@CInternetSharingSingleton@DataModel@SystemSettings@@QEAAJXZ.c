/*
 * XREFs of ?RegisterTetheringNotifications@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180075900
 * Callers:
 *     ?OnSingletonInit@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1800750F0 (-OnSingletonInit@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CInternetSharingSingleton::RegisterTetheringNotifications(
        SystemSettings::DataModel::CInternetSharingSingleton *this)
{
  int *Value; // rbx
  PVOID *v3; // rcx
  unsigned int v4; // edx
  int v5; // esi
  _DWORD *v6; // r14
  unsigned int v7; // edx
  __int64 v8; // rdx
  PVOID *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rdx
  unsigned int v12; // edx
  __int64 v13; // rdx
  unsigned int v14; // edx
  __int64 v15; // rdi
  int v17; // [rsp+28h] [rbp-50h]
  DWORD v18; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+88h] [rbp+10h] BYREF
  int *v20; // [rsp+90h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20 = Value;
  if ( Value )
    ++*Value;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Du,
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
        0x2Du,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        &asc_1802FB8C0[479LL - v4],
        this);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  v5 = 0;
  v6 = (_DWORD *)((char *)this + 236);
  if ( *((_DWORD *)this + 59) )
    goto LABEL_33;
  v5 = TetheringRegisterNotification(
         SystemSettings::DataModel::CInternetSharingSingleton::HandleTetheringServiceNotificationCallback,
         this,
         (char *)this + 236);
  if ( v5 < 0 )
  {
    v9 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
    {
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        v10 = 5 * (*Value + 1);
        if ( v10 > 0x1E1 )
          v11 = 0LL;
        else
          v11 = 479LL - v10;
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          47,
          (unsigned int)&WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
          (unsigned int)&asc_1802FB8C0[v11],
          v5);
        v9 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 8) != 0 )
      {
        v12 = 5 * (*Value + 1);
        if ( v12 > 0x1E1 )
          v13 = 0LL;
        else
          v13 = 479LL - v12;
        WPP_SF_sD(
          (unsigned int)v9[2],
          48,
          (unsigned int)&WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
          (unsigned int)&asc_1802FB8C0[v13],
          v5);
      }
    }
    *v6 = 0;
    goto LABEL_32;
  }
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_39;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v7 = 5 * (*Value + 1);
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      46,
      (unsigned int)&WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
      (unsigned int)&asc_1802FB8C0[v8],
      *v6);
LABEL_32:
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_33:
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    v17 = v5;
    WPP_SF_sqd(
      (TRACEHANDLE)v3[2],
      0x31u,
      &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
      &asc_1802FB8C0[v15],
      this,
      v17,
      -2LL);
  }
LABEL_39:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return (unsigned int)v5;
}
