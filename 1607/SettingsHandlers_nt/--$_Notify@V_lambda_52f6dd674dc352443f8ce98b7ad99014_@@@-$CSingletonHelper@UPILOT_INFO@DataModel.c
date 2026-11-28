/*
 * XREFs of ??$_Notify@V_lambda_52f6dd674dc352443f8ce98b7ad99014_@@@?$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_52f6dd674dc352443f8ce98b7ad99014_@@@Z @ 0x1801DEFD8
 * Callers:
 *     ?FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801E0CA0 (-FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801E1A8C (-InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJX.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800EDBA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1801B4018 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::_Notify<_lambda_52f6dd674dc352443f8ce98b7ad99014_>(
        __int64 a1,
        __int128 **a2)
{
  char *v2; // rbx
  __int64 v3; // rdi
  __int64 v5; // rsi
  RTL_SRWLOCK *v7; // r14
  __int128 v8; // xmm0
  void (__fastcall **Ptr)(RTL_SRWLOCK *, _OWORD *); // rax
  void *v10; // r8
  RTL_SRWLOCK **v11; // rax
  RTL_SRWLOCK *v12; // [rsp+20h] [rbp-50h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-48h]
  __int128 v14; // [rsp+30h] [rbp-40h] BYREF
  int v15; // [rsp+40h] [rbp-30h]
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]
  __int64 v18; // [rsp+60h] [rbp-10h]
  __int64 v19; // [rsp+68h] [rbp-8h]

  v2 = 0LL;
  v3 = 0LL;
  v18 = 0LL;
  v5 = 0LL;
  pv = 0LL;
  v19 = 0LL;
  v17 = 0LL;
  while ( 1 )
  {
    SRWLock = 0LL;
    if ( !SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::_GetAndLockNextNotificationCallback(
            a1,
            &pv,
            &v12) )
      break;
    v7 = v12;
    v8 = **a2;
    v15 = *((_DWORD *)*a2 + 4);
    Ptr = (void (__fastcall **)(RTL_SRWLOCK *, _OWORD *))v12->Ptr;
    v14 = v8;
    Ptr[1](v12, &v14);
    if ( v3 == v5 )
    {
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &pv,
                  v3 + 1,
                  v10) < 0 )
      {
        if ( SRWLock )
          ReleaseSRWLockShared(SRWLock);
        v2 = (char *)pv;
        goto LABEL_15;
      }
      v5 = v19;
      v3 = v17;
      v2 = (char *)pv;
    }
    v17 = ++v3;
    v11 = (RTL_SRWLOCK **)&v2[8 * v3 - 8];
    if ( v11 )
      *v11 = v7;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
LABEL_15:
  if ( v2 )
    CoTaskMemFree(v2);
}
