/*
 * XREFs of SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___ @ 0x180188D6C
 * Callers:
 *     ?SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z @ 0x18018B620 (-SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18018F02C (-ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x180187748 (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSett.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801B93D8 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___(
        _RTL_CRITICAL_SECTION *a1,
        unsigned int **a2)
{
  unsigned int **v2; // rsi
  __int64 v3; // rbx
  RTL_SRWLOCK *v4; // rdi
  const char *v5; // r9
  RTL_SRWLOCK **v6; // rcx
  RTL_SRWLOCK *v7; // [rsp+28h] [rbp-40h] BYREF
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
    if ( !SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::_GetAndLockNextNotificationCallback(
            a1,
            &pv,
            &v7) )
      break;
    try
    {
      v4 = v7;
      (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))v7->Ptr + 1))(v7, **v2);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x590,
        (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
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
    v6 = (RTL_SRWLOCK **)((char *)pv + 8 * v3 - 8);
    if ( v6 )
      *v6 = v4;
    a1 = (_RTL_CRITICAL_SECTION *)SRWLock;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  if ( pv )
    CoTaskMemFree(pv);
}
