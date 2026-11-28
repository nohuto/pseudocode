/*
 * XREFs of ??$_Notify@V_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0a9e2e77757166d0ebc4331dcefdf894_@@@Z @ 0x1801E819C
 * Callers:
 *     ?DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801ECF30 (-DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?Invoke@COptionalFeaturesCancel@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801EF4E0 (-Invoke@COptionalFeaturesCancel@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@COptionalFeaturesInstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801EF690 (-Invoke@COptionalFeaturesInstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@COptionalFeaturesUninstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801EF820 (-Invoke@COptionalFeaturesUninstall@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?NotifyProgressForFeature@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAXPEBGHPEAH@Z @ 0x1801EFA24 (-NotifyProgressForFeature@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAXPEBGHPE.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801EFCA0 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 *     ?DisplaySessionInformation@CCbsSessionListener@OptionalFeatures@SystemSettings@@QEAAJPEAUICbsSession@@H@Z @ 0x1801F0A00 (-DisplaySessionInformation@CCbsSessionListener@OptionalFeatures@SystemSettings@@QEAAJPEAUICbsSes.c)
 *     ?Terminate@CCbsConUIHandler@OptionalFeatures@SystemSettings@@UEAAJXZ @ 0x1801F0F60 (-Terminate@CCbsConUIHandler@OptionalFeatures@SystemSettings@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800EDBA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1801B4018 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::_Notify<_lambda_0a9e2e77757166d0ebc4331dcefdf894_>(
        __int64 a1,
        _OWORD **a2)
{
  char *v2; // rbx
  __int64 v3; // rdi
  __int64 v5; // rsi
  _OWORD *v7; // rax
  RTL_SRWLOCK *v8; // r14
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  void (__fastcall **Ptr)(RTL_SRWLOCK *, _OWORD *); // rax
  void *v14; // r8
  RTL_SRWLOCK **v15; // rax
  RTL_SRWLOCK *v16; // [rsp+28h] [rbp-49h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-41h]
  LPVOID pv; // [rsp+38h] [rbp-39h] BYREF
  __int64 v19; // [rsp+40h] [rbp-31h]
  __int64 v20; // [rsp+48h] [rbp-29h]
  __int64 v21; // [rsp+50h] [rbp-21h]
  _OWORD v22[5]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+37h]

  v2 = 0LL;
  v3 = 0LL;
  v20 = 0LL;
  v5 = 0LL;
  pv = 0LL;
  v21 = 0LL;
  v19 = 0LL;
  while ( 1 )
  {
    SRWLock = 0LL;
    if ( !SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::_GetAndLockNextNotificationCallback(
            a1,
            &pv,
            &v16) )
      break;
    v7 = *a2;
    v8 = v16;
    v9 = (*a2)[1];
    v22[0] = **a2;
    v10 = v7[2];
    v22[1] = v9;
    v11 = v7[3];
    v22[2] = v10;
    v12 = v7[4];
    v22[3] = v11;
    *(_QWORD *)&v11 = *((_QWORD *)v7 + 10);
    Ptr = (void (__fastcall **)(RTL_SRWLOCK *, _OWORD *))v16->Ptr;
    v22[4] = v12;
    v23 = v11;
    Ptr[1](v16, v22);
    if ( v3 == v5 )
    {
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &pv,
                  v3 + 1,
                  v14) < 0 )
      {
        if ( SRWLock )
          ReleaseSRWLockShared(SRWLock);
        v2 = (char *)pv;
        goto LABEL_15;
      }
      v5 = v21;
      v3 = v19;
      v2 = (char *)pv;
    }
    v19 = ++v3;
    v15 = (RTL_SRWLOCK **)&v2[8 * v3 - 8];
    if ( v15 )
      *v15 = v8;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
LABEL_15:
  if ( v2 )
    CoTaskMemFree(v2);
}
