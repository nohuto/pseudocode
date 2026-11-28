/*
 * XREFs of ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@_N@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x180081310
 * Callers:
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___ @ 0x1800BF364 (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_78304fa1fdd572e2ab51f23c1c705.c)
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_26cad52d00b42b52b92a839c277b834d___ @ 0x1800F22A8 (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_26cad52d00b42b52b92a839c277b8.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_b527437b8baeebfabb5b188025e8b95e___ @ 0x18010D828 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettings--RadialCont.c)
 *     SystemSettings::DataModel::CSingletonHelper_LanguageFeaturesOnDemandNotificationData_::_Notify__lambda_1e2cd33589d3a08fef998b5ffec54cd0___ @ 0x180119054 (SystemSettings--DataModel--CSingletonHelper_LanguageFeaturesOnDemandNotificationData_--_Notify__.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18019A988 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::PenSettings::PenGestureActionChangedEventArgs_::_Notify__lambda_6640fc61c1b66f34ece762adb396642f___ @ 0x1801ABCCC (SystemSettings--DataModel--CSingletonHelper_SystemSettings--PenSettings--PenGestureActionChanged.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::RadioNotification_::_Notify__lambda_d74c9b7b7f3c7bee192d39fd2da26636___ @ 0x1801C7D2C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--RadioNotification_--_Noti.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___ @ 0x18020ED9C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSetting_ea_18020ED9C.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockHandleNotificationShared@CCallback@?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180102F68 (-LockHandleNotificationShared@CCallback@-$CSingletonHelper@UPenGestureActionChangedEventArgs@Pen.c)
 */

char __fastcall SystemSettings::DataModel::CSingletonHelper<bool>::_GetAndLockNextNotificationCallback(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD **v6; // rbx
  _QWORD *v7; // rax
  char v8; // bp
  __int64 v9; // rcx
  _QWORD *v10; // r8
  RTL_SRWLOCK **v11; // rax
  RTL_SRWLOCK **v12; // rsi
  RTL_SRWLOCK **v13; // rdi
  RTL_SRWLOCK *v14; // r14
  RTL_SRWLOCK *v15; // r15
  DWORD LastError; // ebx
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+68h] [rbp+20h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 96, (__int64)&v19);
  v6 = (_QWORD **)(a1 + 24);
  v7 = *v6;
  if ( *v6 == v6 )
  {
LABEL_13:
    v8 = 0;
  }
  else
  {
    v8 = 1;
    while ( 1 )
    {
      v9 = 0LL;
      v10 = v7 - 1;
      if ( !a2[1] )
        break;
      while ( *(_QWORD **)(*a2 + 8 * v9) != v10 )
      {
        if ( (unsigned __int64)++v9 >= a2[1] )
          goto LABEL_6;
      }
      v7 = (_QWORD *)*v7;
      if ( v7 == v6 )
        goto LABEL_13;
    }
LABEL_6:
    *a3 = v10;
    v11 = (RTL_SRWLOCK **)SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::CCallback::LockHandleNotificationShared(
                            v7 - 1,
                            &SRWLock);
    v12 = (RTL_SRWLOCK **)(a3 + 1);
    v13 = v11;
    if ( v12 != v11 )
    {
      v14 = *v12;
      v15 = *v11;
      if ( *v12 )
      {
        LastError = GetLastError();
        ReleaseSRWLockShared(v14);
        SetLastError(LastError);
      }
      *v12 = v15;
      *v13 = 0LL;
    }
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v19);
  return v8;
}
