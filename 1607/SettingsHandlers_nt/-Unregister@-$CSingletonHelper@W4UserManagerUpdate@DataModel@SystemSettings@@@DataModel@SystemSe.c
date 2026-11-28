/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801D8184
 * Callers:
 *     ??1CLockdownAppSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D6BC0 (--1CLockdownAppSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CLockdownUserSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801D8488 (--1CLockdownUserSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1?$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPassword@23@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801FFCAC (--1-$CPasswordSetting@VCSetupFingerprintPassword@DataModel@SystemSettings@@VCRemoveFingerprintPa.c)
 *     ??1?$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@23@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801FFDA4 (--1-$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@2.c)
 *     ??1CAddDomainAccount@DataModel@SystemSettings@@UEAA@XZ @ 0x180200378 (--1CAddDomainAccount@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CChangeUserType@DataModel@SystemSettings@@UEAA@XZ @ 0x180200430 (--1CChangeUserType@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CPinList@DataModel@SystemSettings@@UEAA@XZ @ 0x1802005A8 (--1CPinList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CPinSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180200688 (--1CPinSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CRemoveUser@DataModel@SystemSettings@@UEAA@XZ @ 0x180200858 (--1CRemoveUser@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CResolveMSAccountError@DataModel@SystemSettings@@UEAA@XZ @ 0x180200930 (--1CResolveMSAccountError@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CSetupFingerprintPassword@DataModel@SystemSettings@@UEAA@XZ @ 0x180200A0C (--1CSetupFingerprintPassword@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CUserItem@DataModel@SystemSettings@@UEAA@XZ @ 0x180200AD0 (--1CUserItem@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GCAddAccount@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180201B20 (--_GCAddAccount@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECAddPinSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180201C10 (--_ECAddPinSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCChangeMoreUserSettings@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180201CC0 (--_GCChangeMoreUserSettings@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCChangePassword@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180201D70 (--_GCChangePassword@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCConnectMSAccount@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180201F20 (--_GCConnectMSAccount@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCRemovePicturePassword@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180202290 (--_GCRemovePicturePassword@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCSetupPicturePassword@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180202400 (--_GCSetupPicturePassword@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECUserList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1802024F0 (--_ECUserList@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCUserTile@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1802025A0 (--_GCUserTile@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CDelayLockList@DataModel@SystemSettings@@UEAA@XZ @ 0x18021E7E4 (--1CDelayLockList@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180062C1C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180064B58 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?GetInitResultWait@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1801D7434 (-GetInitResultWait@-$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@S.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::Unregister(
        RTL_SRWLOCK *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // di
  __int64 *i; // rbx
  HANDLE EventW; // rbx
  __int64 v6; // rcx
  __int64 **v7; // rax
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+50h] [rbp+18h] BYREF

  SRWLock = a1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::GetInitResultWait((__int64)a1);
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180451450, (__int64)&v9);
  for ( i = (__int64 *)qword_180451408; i != &qword_180451408; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)a2 )
    {
      wil::srwlock::lock_exclusive(a2 + 3, &SRWLock);
      v6 = *i;
      v7 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v7 != i )
        __fastfail(3u);
      *v7 = (__int64 *)v6;
      *(_QWORD *)(v6 + 8) = v7;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180451420, (__int64)&SRWLock);
  if ( !dword_180451448 && (__int64 *)qword_180451408 == &qword_180451408 && !byte_180451480 && dword_180451490 >= 0 )
  {
    EventW = qword_180451478;
    v3 = 1;
    byte_180451480 = 1;
    if ( qword_180451478
      || (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_180451478),
          (qword_180451478 = EventW) != 0LL) )
    {
      ResetEvent(EventW);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&SRWLock);
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(SystemSettings::DataModel::g_UserManagerSingleton + 16LL))(&SystemSettings::DataModel::g_UserManagerSingleton);
    byte_18045141A = 0;
    dword_180451490 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_180451488);
    byte_180451480 = 0;
    if ( qword_180451478 )
      SetEvent(qword_180451478);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&SRWLock);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
