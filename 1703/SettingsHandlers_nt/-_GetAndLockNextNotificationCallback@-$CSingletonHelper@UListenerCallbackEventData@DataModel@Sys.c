/*
 * XREFs of ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1800BB238
 * Callers:
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::ListenerCallbackEventData_::_Notify__lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b___ @ 0x1800B9F6C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--ListenerCallbackEventData.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockHandleNotificationShared@CCallback@?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180102F68 (-LockHandleNotificationShared@CCallback@-$CSingletonHelper@UPenGestureActionChangedEventArgs@Pen.c)
 */

char __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::_GetAndLockNextNotificationCallback(
        RTL_SRWLOCK *a1,
        _QWORD *a2,
        __int64 **a3)
{
  __int64 *v5; // rax
  char v6; // bp
  __int64 v7; // rcx
  __int64 *v8; // r8
  RTL_SRWLOCK **v9; // rax
  RTL_SRWLOCK **v10; // rsi
  RTL_SRWLOCK **v11; // rdi
  RTL_SRWLOCK *v12; // r14
  RTL_SRWLOCK *v13; // r15
  DWORD LastError; // ebx
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v17; // [rsp+68h] [rbp+20h] BYREF

  SRWLock = a1;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180404B60, (__int64)&v17);
  v5 = (__int64 *)qword_180404B18;
  if ( (__int64 *)qword_180404B18 == &qword_180404B18 )
  {
LABEL_13:
    v6 = 0;
  }
  else
  {
    v6 = 1;
    while ( 1 )
    {
      v7 = 0LL;
      v8 = v5 - 1;
      if ( !a2[1] )
        break;
      while ( *(__int64 **)(*a2 + 8 * v7) != v8 )
      {
        if ( (unsigned __int64)++v7 >= a2[1] )
          goto LABEL_6;
      }
      v5 = (__int64 *)*v5;
      if ( v5 == &qword_180404B18 )
        goto LABEL_13;
    }
LABEL_6:
    *a3 = v8;
    v9 = (RTL_SRWLOCK **)SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::CCallback::LockHandleNotificationShared(
                           v5 - 1,
                           &SRWLock);
    v10 = (RTL_SRWLOCK **)(a3 + 1);
    v11 = v9;
    if ( v10 != v9 )
    {
      v12 = *v10;
      v13 = *v9;
      if ( *v10 )
      {
        LastError = GetLastError();
        ReleaseSRWLockShared(v12);
        SetLastError(LastError);
      }
      *v10 = v13;
      *v11 = 0LL;
    }
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v17);
  return v6;
}
