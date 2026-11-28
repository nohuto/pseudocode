/*
 * XREFs of ??$_Notify@V_lambda_bf50799607fb2484602f33b6d47a4c23_@@@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_bf50799607fb2484602f33b6d47a4c23_@@@Z @ 0x1801A0728
 * Callers:
 *     ?OnInstanceAdd@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x1801A3050 (-OnInstanceAdd@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEAUIUIRadioInstance@@P.c)
 *     ?OnInstanceRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBGHHW4_RADIO_CHANGE_REASON@@@Z @ 0x1801A35E0 (-OnInstanceRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBGHHW4_RADIO_.c)
 *     ?OnInstanceRemove@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBG@Z @ 0x1801A3A50 (-OnInstanceRemove@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBG@Z.c)
 *     ?OnSystemRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJHHW4_RADIO_CHANGE_REASON@@@Z @ 0x1801A4160 (-OnSystemRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJHHW4_RADIO_CHANGE.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1800C9D98 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV-.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18012C700 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Notify<_lambda_bf50799607fb2484602f33b6d47a4c23_>(
        RTL_SRWLOCK *a1,
        _OWORD **a2)
{
  char *v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // r14
  _OWORD *v7; // rax
  RTL_SRWLOCK *v8; // r15
  void *v9; // r8
  RTL_SRWLOCK **v10; // rax
  RTL_SRWLOCK *v11; // [rsp+28h] [rbp-58h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-50h]
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h]
  __int64 v15; // [rsp+48h] [rbp-38h]
  __int64 v16; // [rsp+50h] [rbp-30h]
  _OWORD v17[2]; // [rsp+60h] [rbp-20h] BYREF

  v4 = 0LL;
  pv = 0LL;
  v5 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v6 = 0LL;
  v16 = 0LL;
  while ( 1 )
  {
    SRWLock = 0LL;
    if ( !SystemSettings::DataModel::CSingletonHelper<bool>::_GetAndLockNextNotificationCallback(a1, &pv, &v11) )
      break;
    v7 = *a2;
    v17[0] = **a2;
    v17[1] = v7[1];
    v8 = v11;
    (*((void (__fastcall **)(RTL_SRWLOCK *, _OWORD *))v11->Ptr + 1))(v11, v17);
    if ( v5 == v6 )
    {
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &pv,
                  v5 + 1,
                  v9) < 0 )
      {
        if ( SRWLock )
          ReleaseSRWLockShared(SRWLock);
        v4 = (char *)pv;
        goto LABEL_15;
      }
      v6 = v16;
      v5 = v14;
      v4 = (char *)pv;
    }
    v14 = ++v5;
    v10 = (RTL_SRWLOCK **)&v4[8 * v5 - 8];
    if ( v10 )
      *v10 = v8;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
LABEL_15:
  if ( v4 )
    CoTaskMemFree(v4);
}
