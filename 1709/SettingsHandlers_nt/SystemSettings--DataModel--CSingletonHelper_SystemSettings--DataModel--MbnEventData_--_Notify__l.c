/*
 * XREFs of SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::MbnEventData_::_Notify__lambda_93b42de2c3395530c8360bbe7bce14a1___ @ 0x1800A95F0
 * Callers:
 *     ?_CreateEventDataAndNotify@CMbnEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnInterface@@W4MbnEventType@23@JK@Z @ 0x1800AA11C (-_CreateEventDataAndNotify@CMbnEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnInterface@@W.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1800AA2AC (-_GetAndLockNextNotificationCallback@-$CSingletonHelper@UMbnEventData@DataModel@SystemSettings@@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1801B93D8 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::MbnEventData_::_Notify__lambda_93b42de2c3395530c8360bbe7bce14a1___(
        PSRWLOCK a1,
        __int128 **a2)
{
  __int128 **v2; // rdi
  __int64 v3; // rbx
  __int128 *v4; // rax
  __int64 v5; // rsi
  const char *v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // [rsp+28h] [rbp-60h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-58h]
  __int128 v10; // [rsp+40h] [rbp-48h] BYREF
  __int64 v11; // [rsp+50h] [rbp-38h]
  int v12; // [rsp+58h] [rbp-30h]
  LPVOID pv; // [rsp+60h] [rbp-28h] BYREF
  __int64 v14; // [rsp+68h] [rbp-20h]
  __int64 v15; // [rsp+70h] [rbp-18h]
  __int64 v16; // [rsp+78h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = a2;
  pv = 0LL;
  v3 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  while ( 1 )
  {
    SRWLock = 0LL;
    if ( !(unsigned __int8)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>::_GetAndLockNextNotificationCallback(
                             a1,
                             &pv,
                             &v8) )
      break;
    try
    {
      v4 = *v2;
      v10 = **v2;
      v11 = *((_QWORD *)v4 + 2);
      v12 = *((_DWORD *)v4 + 6);
      v5 = v8;
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 8LL))(v8, &v10);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x590,
        (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
        v6);
      v2 = a2;
      v3 = v14;
      v5 = v8;
    }
    if ( v3 == v16 )
    {
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &pv,
                  v3 + 1) < 0 )
        break;
      v3 = v14;
    }
    v14 = ++v3;
    v7 = (char *)pv + 8 * v3 - 8;
    if ( v7 )
      *v7 = v5;
    a1 = SRWLock;
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  if ( pv )
    CoTaskMemFree(pv);
}
