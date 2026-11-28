/*
 * XREFs of ??$_Notify@V_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@Z @ 0x18018504C
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_7e18f6bc00cde86a197b591ea08115bc_@@@details@wil@@QEAA@XZ @ 0x18017FB6C (--1-$ScopeExitFn@V_lambda_7e18f6bc00cde86a197b591ea08115bc_@@@details@wil@@QEAA@XZ.c)
 *     ?AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@AEAAJPEBGW4EnrollmentEnrollType@@@Z @ 0x1801802B8 (-AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemS.c)
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x1801808C4 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 *     ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x1801812C8 (-DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z.c)
 *     ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x180181590 (-DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@.c)
 *     ?RemoveEnrollmentFromUIList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@AEAAJXZ @ 0x1801836EC (-RemoveEnrollmentFromUIList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSe.c)
 *     ?SyncManagement@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x180183ED0 (-SyncManagement@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1800C9D98 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV-.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18012C700 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_4db47bc4c69a1c49130deff8029c98d1_>(
        RTL_SRWLOCK *a1,
        _QWORD **a2)
{
  _QWORD **v2; // rbx
  char *v4; // rsi
  __int64 v5; // r14
  __int64 v6; // r15
  RTL_SRWLOCK *v7; // r12
  void *v8; // r8
  RTL_SRWLOCK **v9; // rax
  RTL_SRWLOCK *v10; // [rsp+28h] [rbp-38h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-30h]
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-10h]

  v2 = a2;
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
    v7 = v10;
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))v10->Ptr + 1))(v10, **v2);
    if ( v5 == v6 )
    {
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &pv,
                  v5 + 1,
                  v8) < 0 )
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
      *v9 = v7;
    v2 = a2;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
LABEL_15:
  if ( v4 )
    CoTaskMemFree(v4);
}
