/*
 * XREFs of ?SetTetheringStateAsync@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJW4_TETHERING_SHARING_STATE@@@Z @ 0x1800760D8
 * Callers:
 *     ?DoGenericAsyncWork@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAXXZ @ 0x180071470 (-DoGenericAsyncWork@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     ?ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA?AW4ErrorType@123@XZ @ 0x1800721B8 (-ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA-AW4ErrorType@123@XZ.c)
 *     ?GetInitResultWait@?$CSingletonHelper@W4InternetSharingCallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18007233C (-GetInitResultWait@-$CSingletonHelper@W4InternetSharingCallbackType@DataModel@SystemSettings@@@D.c)
 *     WPP_SF_s_guid_D @ 0x180078FA4 (WPP_SF_s_guid_D.c)
 *     WPP_SF_sqq @ 0x1800791F4 (WPP_SF_sqq.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x1801FB9CC (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CInternetSharingSingleton::SetTetheringStateAsync(
        __int64 a1,
        unsigned int a2)
{
  __int64 v3; // rcx
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int InitResultWait; // eax
  int v8; // edi
  PVOID *v9; // rcx
  unsigned int v10; // ecx
  __int64 v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rsi
  char v15[8]; // [rsp+28h] [rbp-28h]
  _QWORD v16[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+90h] [rbp+40h] BYREF
  DWORD v18; // [rsp+A0h] [rbp+50h] BYREF
  int TlsValue; // [rsp+A8h] [rbp+58h] BYREF

  v17 = a1;
  v16[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      73,
      (unsigned int)&WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
      (unsigned int)&asc_1802FB8C0[v6],
      (char)&SystemSettings::DataModel::g_InternetSharingSingleton,
      &SystemSettings::DataModel::g_InternetSharingSingleton);
  }
  InitResultWait = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InternetSharingCallbackType>::GetInitResultWait(v3);
  v8 = InitResultWait;
  if ( InitResultWait < 0 )
  {
    v9 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_36;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_30;
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x4Au,
      &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
      InitResultWait);
    goto LABEL_18;
  }
  if ( !byte_1803A14BA )
  {
LABEL_18:
    v9 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_30;
  }
  if ( (unsigned int)SystemSettings::DataModel::CInternetSharingSingleton::ErrorState((__int64)&SystemSettings::DataModel::g_InternetSharingSingleton) )
  {
LABEL_17:
    v16[0] = &v17;
    LODWORD(v17) = 0;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
      &SystemSettings::DataModel::g_InternetSharingSingleton,
      v16);
    goto LABEL_18;
  }
  v8 = TetheringSetSharingStateAsync(&xmmword_1803A14BC, a2);
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v10 = 5 * (*Value + 1);
      if ( v10 > 0x1E1 )
        v11 = 0LL;
      else
        v11 = 479LL - v10;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        76,
        (unsigned int)&WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        (unsigned int)&asc_1802FB8C0[v11],
        v8);
    }
    BYTE4(qword_1803A14DC) = 0;
    goto LABEL_17;
  }
  v9 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_36;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_s_guid_D(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)&xmmword_1803A14BC, a2);
    v9 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_30:
  if ( v9 != &WPP_GLOBAL_Control && *((char *)v9 + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    *(_DWORD *)v15 = v8;
    WPP_SF_sqd(
      (TRACEHANDLE)v9[2],
      0x4Du,
      &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
      &asc_1802FB8C0[v13],
      &SystemSettings::DataModel::g_InternetSharingSingleton,
      *(_QWORD *)v15);
  }
LABEL_36:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return (unsigned int)v8;
}
