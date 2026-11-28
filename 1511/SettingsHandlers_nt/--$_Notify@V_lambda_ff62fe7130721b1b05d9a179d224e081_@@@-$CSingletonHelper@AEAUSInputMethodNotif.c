/*
 * XREFs of ??$_Notify@V_lambda_ff62fe7130721b1b05d9a179d224e081_@@@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_ff62fe7130721b1b05d9a179d224e081_@@@Z @ 0x18012CE8C
 * Callers:
 *     ?Notify@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEAUSInputMethodNotification@@@Z @ 0x18012DC5C (-Notify@-$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEBGAEA.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18012C700 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x18012E700 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::_Notify<_lambda_ff62fe7130721b1b05d9a179d224e081_>(
        PSRWLOCK a1,
        __int64 a2)
{
  char *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // r14
  __int64 (__fastcall ***v6)(_QWORD); // r15
  const WCHAR *v7; // rax
  void *v8; // r8
  char *v9; // rax
  __int64 (__fastcall ***v10)(_QWORD); // [rsp+38h] [rbp-38h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-30h]
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h]
  __int64 v14; // [rsp+58h] [rbp-18h]
  __int64 v15; // [rsp+60h] [rbp-10h]

  v3 = 0LL;
  pv = 0LL;
  v4 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v5 = 0LL;
  v15 = 0LL;
  while ( 1 )
  {
    SRWLock = 0LL;
    if ( !(unsigned __int8)SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::_GetAndLockNextNotificationCallback(
                             a1,
                             &pv,
                             &v10) )
      break;
    v6 = v10;
    v7 = (const WCHAR *)(**v10)(v10);
    if ( CompareStringOrdinal(*(LPCWCH *)a2, -1, v7, -1, 0) == 2 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD), _QWORD))(*v6)[1])(v6, *(_QWORD *)(a2 + 8));
    if ( v4 == v5 )
    {
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &pv,
                  v4 + 1,
                  v8) < 0 )
      {
        if ( SRWLock )
          ReleaseSRWLockShared(SRWLock);
        v3 = (char *)pv;
        goto LABEL_17;
      }
      v5 = v15;
      v4 = v13;
      v3 = (char *)pv;
    }
    v13 = ++v4;
    v9 = &v3[8 * v4 - 8];
    if ( v9 )
      *(_QWORD *)v9 = v6;
    a1 = SRWLock;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
LABEL_17:
  if ( v3 )
    CoTaskMemFree(v3);
}
