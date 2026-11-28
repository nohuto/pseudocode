/*
 * XREFs of ?Unregister@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18010B170
 * Callers:
 *     ??1CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAA@XZ @ 0x1801016C8 (--1CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAA@XZ @ 0x1801018D0 (--1CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAA@XZ @ 0x180101AD8 (--1CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180101EC4 (--1CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180102A24 (--1CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x18016CBA8 (--1CSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x18016D074 (--1CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180062C1C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?LockHandleNotificationExclusive@CCallback@?$CSingletonHelper@I@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180109BA4 (-LockHandleNotificationExclusive@CCallback@-$CSingletonHelper@I@DataModel@SystemSettings@@QEAA-A.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Unregister(
        RTL_SRWLOCK *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // si
  __int64 *i; // rbx
  __int64 v5; // rcx
  __int64 **v6; // rax
  HANDLE EventW; // rbx
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+70h] [rbp+18h] BYREF

  SRWLock = a1;
  if ( !byte_18044F5CA && qword_18044F5B0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_18044F5B0, (LPDWORD)&SRWLock);
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_18044F600, (__int64)&v9);
  for ( i = (__int64 *)qword_18044F5B8; i != &qword_18044F5B8; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)a2 )
    {
      SystemSettings::DataModel::CSingletonHelper<unsigned int>::CCallback::LockHandleNotificationExclusive(
        a2,
        &SRWLock);
      v5 = *i;
      v6 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v6 != i )
        __fastfail(3u);
      *v6 = (__int64 *)v5;
      *(_QWORD *)(v5 + 8) = v6;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_18044F5D0, (__int64)&SRWLock);
  if ( !dword_18044F5F8 && (__int64 *)qword_18044F5B8 == &qword_18044F5B8 && !byte_18044F630 && dword_18044F640 >= 0 )
  {
    v3 = 1;
    byte_18044F630 = 1;
    EventW = qword_18044F628;
    if ( qword_18044F628
      || (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_18044F628),
          (qword_18044F628 = EventW) != 0LL) )
    {
      ResetEvent(EventW);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&SRWLock);
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(g_LanguageFeaturesOnDemandSingleton + 16LL))(&g_LanguageFeaturesOnDemandSingleton);
    byte_18044F5CA = 0;
    dword_18044F640 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_18044F638);
    byte_18044F630 = 0;
    if ( qword_18044F628 )
      SetEvent(qword_18044F628);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&SRWLock);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
