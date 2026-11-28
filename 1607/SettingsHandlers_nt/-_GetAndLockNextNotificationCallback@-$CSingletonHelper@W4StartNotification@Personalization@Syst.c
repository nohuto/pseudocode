/*
 * XREFs of ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$CCoSimpleArray@PEAVCCallback@?$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCCallback@?$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@@@@AEAULockedCallback@123@@Z @ 0x1801A6FB4
 * Callers:
 *     ??$_Notify@V_lambda_059a7c504dfbe1477d157a1d122cd0fb_@@@?$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_059a7c504dfbe1477d157a1d122cd0fb_@@@Z @ 0x1801A6904 (--$_Notify@V_lambda_059a7c504dfbe1477d157a1d122cd0fb_@@@-$CSingletonHelper@W4StartNotification@P.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005E8CC (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockHandleNotificationShared@CCallback@?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B5040 (-LockHandleNotificationShared@CCallback@-$CSingletonHelper@UPenGestureActionChangedEventArgs@Pen.c)
 */

char __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::_GetAndLockNextNotificationCallback(
        RTL_SRWLOCK *a1,
        _QWORD *a2,
        __int64 **a3)
{
  __int64 *v5; // rax
  char v6; // bl
  __int64 v7; // rcx
  __int64 *v8; // r8
  RTL_SRWLOCK **v9; // rax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+48h] [rbp+20h] BYREF

  SRWLock = a1;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1804501C0, (__int64)&v12);
  v5 = (__int64 *)qword_180450178;
  if ( (__int64 *)qword_180450178 == &qword_180450178 )
  {
LABEL_9:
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
      if ( v5 == &qword_180450178 )
        goto LABEL_9;
    }
LABEL_6:
    *a3 = v8;
    v9 = SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::CCallback::LockHandleNotificationShared(
           (RTL_SRWLOCK *)v5 - 1,
           &SRWLock);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      (__int64)(a3 + 1),
      (__int64)v9);
    if ( SRWLock )
      ReleaseSRWLockShared(SRWLock);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  return v6;
}
