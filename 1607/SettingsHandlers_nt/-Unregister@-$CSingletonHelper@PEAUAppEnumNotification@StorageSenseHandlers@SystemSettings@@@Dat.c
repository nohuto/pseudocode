/*
 * XREFs of ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180234AA4
 * Callers:
 *     ??1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E89CC (--1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ @ 0x1801F5D7C (--1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CAddExclusion@DataModel@SystemSettings@@UEAA@XZ @ 0x180233694 (--1CAddExclusion@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CExclusionsList@DataModel@SystemSettings@@UEAA@XZ @ 0x180233754 (--1CExclusionsList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CRemoveExclusion@DataModel@SystemSettings@@UEAA@XZ @ 0x180233880 (--1CRemoveExclusion@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180062C1C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?GetInitResultWait@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ @ 0x1800655A0 (-GetInitResultWait@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?LockHandleNotificationExclusive@CCallback@?$CSingletonHelper@I@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180109BA4 (-LockHandleNotificationExclusive@CCallback@-$CSingletonHelper@I@DataModel@SystemSettings@@QEAA-A.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
        __int64 a1,
        RTL_SRWLOCK *a2)
{
  char v4; // bp
  _QWORD *v5; // rsi
  _QWORD *i; // rbx
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  HANDLE *v9; // rsi
  HANDLE EventW; // rbx
  void *v11; // rcx
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+60h] [rbp+18h] BYREF

  SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait(a1);
  v4 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 96, (__int64)&v13);
  v5 = (_QWORD *)(a1 + 24);
  for ( i = *(_QWORD **)(a1 + 24); i != v5; i = (_QWORD *)*i )
  {
    if ( i - 1 == (_QWORD *)a2 )
    {
      SystemSettings::DataModel::CSingletonHelper<unsigned int>::CCallback::LockHandleNotificationExclusive(
        a2,
        &SRWLock);
      v7 = (_QWORD *)*i;
      v8 = (_QWORD *)i[1];
      if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v8 != i )
        __fastfail(3u);
      *v8 = v7;
      v7[1] = v8;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 48, (__int64)&SRWLock);
  if ( !*(_DWORD *)(a1 + 88) && (_QWORD *)*v5 == v5 && !*(_BYTE *)(a1 + 144) && *(int *)(a1 + 160) >= 0 )
  {
    v4 = 1;
    *(_BYTE *)(a1 + 144) = 1;
    v9 = (HANDLE *)(a1 + 136);
    if ( !*(_QWORD *)(a1 + 136) )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 136));
      *v9 = EventW;
    }
    if ( *v9 )
      ResetEvent(*v9);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&SRWLock);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    *(_BYTE *)(a1 + 42) = 0;
    *(_DWORD *)(a1 + 160) = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)(a1 + 152));
    *(_BYTE *)(a1 + 144) = 0;
    v11 = *(void **)(a1 + 136);
    if ( v11 )
      SetEvent(v11);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&SRWLock);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
}
