/*
 * XREFs of SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::BackgroundCapability_::_Notify__lambda_f80cf306cbdce2bc14b91cddfd61ac20___ @ 0x1800911C0
 * Callers:
 *     ?SetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@H@Z @ 0x180092FC8 (-SetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@H@Z.c)
 *     ?SetUserState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJW4BACKGROUND_ACCESS_USER_STATE@@@Z @ 0x18009316C (-SetUserState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJW4BACKGROUND_ACC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1800935A0 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemS.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801B93D8 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::BackgroundCapability_::_Notify__lambda_f80cf306cbdce2bc14b91cddfd61ac20___(
        PSRWLOCK a1,
        unsigned int **a2)
{
  unsigned int **v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // rdi
  const char *v5; // r9
  _QWORD *v6; // rcx
  __int64 v7; // [rsp+28h] [rbp-40h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-38h]
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+48h] [rbp-20h]
  __int64 v12; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = a2;
  pv = 0LL;
  v3 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  while ( 1 )
  {
    SRWLock = 0LL;
    if ( !(unsigned __int8)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::_GetAndLockNextNotificationCallback(
                             a1,
                             &pv,
                             &v7) )
      break;
    try
    {
      v4 = v7;
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 8LL))(v7, **v2);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x590,
        (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        v5);
      v2 = a2;
      v3 = v10;
      v4 = v7;
    }
    if ( v3 == v12 )
    {
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &pv,
                  v3 + 1) < 0 )
        break;
      v3 = v10;
    }
    v10 = ++v3;
    v6 = (char *)pv + 8 * v3 - 8;
    if ( v6 )
      *v6 = v4;
    a1 = SRWLock;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  if ( pv )
    CoTaskMemFree(pv);
}
