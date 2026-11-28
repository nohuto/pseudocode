/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801B1338
 * Callers:
 *     ??1CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAA@XZ @ 0x1801B0194 (--1CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAA@XZ @ 0x1801B1BD0 (--1CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAA@XZ @ 0x1801B3680 (--1CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAA@XZ @ 0x1801B3714 (--1CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAA@XZ @ 0x1801B37A8 (--1CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadPanEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801B383C (--1CInputTouchPadPanEnabled@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801B38D0 (--1CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801B3964 (--1CInputTouchPadRotateEnabled@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAA@XZ @ 0x1801B39F8 (--1CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAA@XZ @ 0x1801B3ADC (--1CInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAA@XZ @ 0x1801B3B70 (--1CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAA@XZ @ 0x1801B3C54 (--1CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadTapEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801B3CE8 (--1CInputTouchPadTapEnabled@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801B3D7C (--1CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801B3E10 (--1CInputTouchPadZoomEnabled@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchpadResetAction@Input@SystemSettings@@UEAA@XZ @ 0x1801B3EA4 (--1CInputTouchpadResetAction@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAA@XZ @ 0x1801B72EC (--1CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAA@XZ.c)
 *     ??1CInputTouchpadIllustration@Input@SystemSettings@@UEAA@XZ @ 0x1801B8160 (--1CInputTouchpadIllustration@Input@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x18006A49C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?LockHandleNotificationExclusive@CCallback@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B29F4 (-LockHandleNotificationExclusive@CCallback@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAA-A.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Unregister(
        RTL_SRWLOCK *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // si
  __int64 *i; // rbx
  __int64 v5; // rcx
  __int64 **v6; // rax
  HANDLE EventW; // rbx
  char *v8; // rcx
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+60h] [rbp+18h] BYREF

  SRWLock = a1;
  if ( !byte_1804086FA && qword_1804086E0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1804086E0, (LPDWORD)&SRWLock);
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180408730, (__int64)&v10);
  for ( i = (__int64 *)qword_1804086E8; i != &qword_1804086E8; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)a2 )
    {
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback::LockHandleNotificationExclusive(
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
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180408700, (__int64)&SRWLock);
  if ( !dword_180408728 && (__int64 *)qword_1804086E8 == &qword_1804086E8 && !byte_180408760 && dword_180408770 >= 0 )
  {
    v3 = 1;
    byte_180408760 = 1;
    EventW = qword_180408758;
    if ( qword_180408758 )
      goto LABEL_22;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v8 = (char *)qword_180408758;
    qword_180408758 = 0LL;
    if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v8);
    qword_180408758 = EventW;
    if ( EventW )
LABEL_22:
      ResetEvent(EventW);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&SRWLock);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *))(SystemSettings::Input::g_InputTouchPadSingleton + 16))(&SystemSettings::Input::g_InputTouchPadSingleton);
    byte_1804086FA = 0;
    dword_180408770 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_180408768);
    byte_180408760 = 0;
    if ( qword_180408758 )
      SetEvent(qword_180408758);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&SRWLock);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
