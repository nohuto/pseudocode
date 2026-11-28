/*
 * XREFs of ??$_Notify@V_lambda_ff61bba87fca5a7166198a8cf701a882_@@@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_ff61bba87fca5a7166198a8cf701a882_@@@Z @ 0x1800B3D24
 * Callers:
 *     ?OnPinListAvailable@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@@Z @ 0x1800B4A90 (-OnPinListAvailable@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@@Z.c)
 *     ?_CreateEventDataAndNotify@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@W4MbnSimPinEventType@23@JK@Z @ 0x1800B5D90 (-_CreateEventDataAndNotify@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAU.c)
 * Callees:
 *     _lambda_ff61bba87fca5a7166198a8cf701a882_::operator() @ 0x1800B3E58 (_lambda_ff61bba87fca5a7166198a8cf701a882_--operator().c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1800B6068 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSett.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18012C700 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::_Notify<_lambda_ff61bba87fca5a7166198a8cf701a882_>(
        PSRWLOCK a1,
        __int64 a2)
{
  char *v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // r14
  char *v7; // rax
  __int64 v8; // [rsp+28h] [rbp-38h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-30h]
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h]
  __int64 v12; // [rsp+48h] [rbp-18h]
  __int64 v13; // [rsp+50h] [rbp-10h]

  v3 = 0LL;
  pv = 0LL;
  v4 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v5 = 0LL;
  v13 = 0LL;
  while ( 1 )
  {
    SRWLock = 0LL;
    if ( !(unsigned __int8)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::_GetAndLockNextNotificationCallback(
                             a1,
                             &pv,
                             &v8) )
      break;
    v6 = v8;
    lambda_ff61bba87fca5a7166198a8cf701a882_::operator()(a2, v8);
    if ( v4 == v5 )
    {
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &pv,
                  v4 + 1) < 0 )
      {
        if ( SRWLock )
          ReleaseSRWLockShared(SRWLock);
        v3 = (char *)pv;
        goto LABEL_15;
      }
      v5 = v13;
      v4 = v11;
      v3 = (char *)pv;
    }
    v11 = ++v4;
    v7 = &v3[8 * v4 - 8];
    if ( v7 )
      *(_QWORD *)v7 = v6;
    a1 = SRWLock;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
LABEL_15:
  if ( v3 )
    CoTaskMemFree(v3);
}
