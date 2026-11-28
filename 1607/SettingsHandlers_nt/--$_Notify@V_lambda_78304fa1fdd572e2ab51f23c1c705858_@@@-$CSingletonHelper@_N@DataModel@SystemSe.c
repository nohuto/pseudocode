/*
 * XREFs of ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x1800E28CC
 * Callers:
 *     SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback @ 0x1800E6050 (SystemSettings--DataModel--PrivacyCapabilityMasterStateSingletonWnfCallback.c)
 *     ?SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18018F170 (-SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x1801904D0 (-DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ.c)
 *     ?SetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180191040 (-SetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?GetAppPackages@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ @ 0x1801C70D4 (-GetAppPackages@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ.c)
 *     ?_SetImage@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801FA000 (-_SetImage@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFi.c)
 *     SystemSettings::DataModel::FindMyDeviceLocationSyncStateSingletonWnfCallback @ 0x18023B850 (SystemSettings--DataModel--FindMyDeviceLocationSyncStateSingletonWnfCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1800C586C (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV-.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800EDBA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
        RTL_SRWLOCK *a1,
        _BYTE **a2)
{
  char *v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rdx
  RTL_SRWLOCK *v8; // r14
  RTL_SRWLOCK **v9; // rax
  RTL_SRWLOCK *v10; // [rsp+28h] [rbp-38h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-30h]
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-10h]

  v4 = 0LL;
  pv = 0LL;
  v5 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v6 = 0LL;
  v15 = 0LL;
  while ( 1 )
  {
    SRWLock = 0LL;
    if ( !SystemSettings::DataModel::CSingletonHelper<bool>::_GetAndLockNextNotificationCallback(a1, &pv, &v10) )
      break;
    v8 = v10;
    LOBYTE(v7) = **a2;
    (*((void (__fastcall **)(RTL_SRWLOCK *, __int64))v10->Ptr + 1))(v10, v7);
    if ( v5 == v6 )
    {
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &pv,
                  v5 + 1) < 0 )
      {
        if ( SRWLock )
          ReleaseSRWLockShared(SRWLock);
        v4 = (char *)pv;
        goto LABEL_15;
      }
      v6 = v15;
      v5 = v13;
      v4 = (char *)pv;
    }
    v13 = ++v5;
    v9 = (RTL_SRWLOCK **)&v4[8 * v5 - 8];
    if ( v9 )
      *v9 = v8;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
LABEL_15:
  if ( v4 )
    CoTaskMemFree(v4);
}
