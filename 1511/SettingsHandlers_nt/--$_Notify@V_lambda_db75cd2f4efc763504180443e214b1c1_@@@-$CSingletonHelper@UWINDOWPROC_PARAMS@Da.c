/*
 * XREFs of ??$_Notify@V_lambda_db75cd2f4efc763504180443e214b1c1_@@@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_db75cd2f4efc763504180443e214b1c1_@@@Z @ 0x1801AB68C
 * Callers:
 *     ?s_WindowProcMta@CWorkerWindowSingleton@DataModel@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801AC250 (-s_WindowProcMta@CWorkerWindowSingleton@DataModel@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_WindowProcSta@CWorkerWindowSingleton@DataModel@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801AC2F0 (-s_WindowProcSta@CWorkerWindowSingleton@DataModel@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18012C700 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1802550B8 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@PEAVCTrayAppInfo@NotificationsDataModel@.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::_Notify<_lambda_db75cd2f4efc763504180443e214b1c1_>(
        __int64 a1,
        _OWORD **a2)
{
  __int64 v2; // rsi
  char *v3; // rdi
  __int64 v5; // r14
  _QWORD *v7; // r15
  __int128 v8; // xmm1
  __int64 v9; // rax
  void *v10; // r8
  char *v11; // rax
  _QWORD *v12; // [rsp+20h] [rbp-50h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-48h]
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h]
  __int64 v16; // [rsp+40h] [rbp-30h]
  __int64 v17; // [rsp+48h] [rbp-28h]
  _OWORD v18[2]; // [rsp+50h] [rbp-20h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  v16 = 0LL;
  v5 = 0LL;
  pv = 0LL;
  v17 = 0LL;
  v15 = 0LL;
  while ( 1 )
  {
    SRWLock = 0LL;
    if ( !(unsigned __int8)SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>::_GetAndLockNextNotificationCallback(
                             a1,
                             &pv,
                             &v12) )
      break;
    v7 = v12;
    v8 = (*a2)[1];
    v9 = *v12;
    v18[0] = **a2;
    v18[1] = v8;
    (*(void (__fastcall **)(_QWORD *, _OWORD *))(v9 + 8))(v12, v18);
    if ( v2 == v5 )
    {
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &pv,
                  v2 + 1,
                  v10) < 0 )
      {
        if ( SRWLock )
          ReleaseSRWLockShared(SRWLock);
        v3 = (char *)pv;
        goto LABEL_15;
      }
      v5 = v17;
      v2 = v15;
      v3 = (char *)pv;
    }
    v15 = ++v2;
    v11 = &v3[8 * v2 - 8];
    if ( v11 )
      *(_QWORD *)v11 = v7;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
LABEL_15:
  if ( v3 )
    CoTaskMemFree(v3);
}
