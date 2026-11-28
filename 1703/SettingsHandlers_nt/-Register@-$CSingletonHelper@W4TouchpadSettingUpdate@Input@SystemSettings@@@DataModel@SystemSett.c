/*
 * XREFs of ?Register@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801B0BEC
 * Callers:
 *     ??0CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@QEAA@XZ @ 0x1801AFFEC (--0CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@QEAA@XZ @ 0x1801B1B2C (--0CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadEnableTouchPad@Input@SystemSettings@@QEAA@XZ @ 0x1801B2C68 (--0CInputTouchPadEnableTouchPad@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@QEAA@XZ @ 0x1801B2D18 (--0CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@QEAA@XZ @ 0x1801B2DC8 (--0CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadPanEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801B2E78 (--0CInputTouchPadPanEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801B2F18 (--0CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadRotateEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801B2FC8 (--0CInputTouchPadRotateEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadSetActivationTimeout@Input@SystemSettings@@QEAA@XZ @ 0x1801B3068 (--0CInputTouchPadSetActivationTimeout@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadSetCursorSpeed@Input@SystemSettings@@QEAA@XZ @ 0x1801B3188 (--0CInputTouchPadSetCursorSpeed@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadSetScrollDirection@Input@SystemSettings@@QEAA@XZ @ 0x1801B3228 (--0CInputTouchPadSetScrollDirection@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadTapAndDrag@Input@SystemSettings@@QEAA@XZ @ 0x1801B3340 (--0CInputTouchPadTapAndDrag@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadTapEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801B33F0 (--0CInputTouchPadTapEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801B3490 (--0CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadZoomEnabled@Input@SystemSettings@@QEAA@XZ @ 0x1801B3530 (--0CInputTouchPadZoomEnabled@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchpadResetAction@Input@SystemSettings@@QEAA@XZ @ 0x1801B35D0 (--0CInputTouchpadResetAction@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputMultiFingerGestureSetting@Input@SystemSettings@@QEAA@XZ @ 0x1801B7184 (--0CInputMultiFingerGestureSetting@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchpadIllustration@Input@SystemSettings@@QEAA@XZ @ 0x1801B8048 (--0CInputTouchpadIllustration@Input@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180051DC0 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Register(
        __int64 a1,
        __int64 a2)
{
  char v3; // di
  HANDLE EventW; // rbx
  char *v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 dwindex; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+68h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+70h] [rbp+18h] BYREF

  dwindex = a1;
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180408700, (__int64)&v10);
  _InterlockedIncrement(&dword_180408728);
  if ( byte_180408760 && qword_180408758 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180408758, (LPDWORD)&dwindex);
  if ( !byte_1804086FA && !(_BYTE)word_1804086F8 )
  {
    LOBYTE(word_1804086F8) = 1;
    if ( !dword_1804086D8 )
      goto LABEL_12;
    EventW = qword_1804086E0;
    if ( !qword_1804086E0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_1804086E0;
      qword_1804086E0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_1804086E0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180408770 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::Input::g_InputTouchPadSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180408730, (__int64)&v9);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_1804086E8;
    if ( *(__int64 **)(qword_1804086E8 + 8) != &qword_1804086E8 )
      __fastfail(3u);
    *v6 = qword_1804086E8;
    *(_QWORD *)(a2 + 16) = &qword_1804086E8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_1804086E8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180408728);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization((__int64)&SystemSettings::Input::g_InputTouchPadSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
