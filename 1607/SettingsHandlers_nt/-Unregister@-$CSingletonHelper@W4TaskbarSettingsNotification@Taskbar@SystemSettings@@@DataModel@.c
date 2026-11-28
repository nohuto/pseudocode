/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180225648
 * Callers:
 *     ??_EMultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180223700 (--_EMultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ETaskbarBadging@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1802237B0 (--_ETaskbarBadging@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GTaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180223840 (--_GTaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GTaskbarLocation@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1802238F0 (--_GTaskbarLocation@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180062C1C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180064B58 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::Unregister(
        RTL_SRWLOCK *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // si
  __int64 *i; // rbx
  HANDLE EventW; // rbx
  __int64 v6; // rcx
  __int64 **v7; // rax
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+60h] [rbp+18h] BYREF

  SRWLock = a1;
  if ( !byte_18045190A && qword_1804518F0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1804518F0, (LPDWORD)&SRWLock);
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180451940, (__int64)&v9);
  for ( i = (__int64 *)qword_1804518F8; i != &qword_1804518F8; i = (__int64 *)*i )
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180451910, (__int64)&SRWLock);
  if ( !dword_180451938 && (__int64 *)qword_1804518F8 == &qword_1804518F8 && !byte_180451970 && dword_180451980 >= 0 )
  {
    EventW = qword_180451968;
    v3 = 1;
    byte_180451970 = 1;
    if ( qword_180451968
      || (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_180451968),
          (qword_180451968 = EventW) != 0LL) )
    {
      ResetEvent(EventW);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&SRWLock);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *))(SystemSettings::Taskbar::g_TaskbarSettingsSingleton + 16))(&SystemSettings::Taskbar::g_TaskbarSettingsSingleton);
    byte_18045190A = 0;
    dword_180451980 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_180451978);
    byte_180451970 = 0;
    if ( qword_180451968 )
      SetEvent(qword_180451968);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&SRWLock);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
