/*
 * XREFs of ?Register@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18019368C
 * Callers:
 *     ??0CurrentThemeLabel@Personalization@SystemSettings@@QEAA@XZ @ 0x18019156C (--0CurrentThemeLabel@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ @ 0x1801916B4 (--0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ThemeRevertToCustom@Personalization@SystemSettings@@QEAA@XZ @ 0x180191788 (--0ThemeRevertToCustom@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ThemeSave@Personalization@SystemSettings@@QEAA@XZ @ 0x18019183C (--0ThemeSave@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ThemeAction@Personalization@SystemSettings@@QEAA@XZ @ 0x1801949DC (--0ThemeAction@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180051DC0 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::Register(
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180407510, (__int64)&v10);
  _InterlockedIncrement(&dword_180407538);
  if ( byte_180407570 && qword_180407568 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180407568, (LPDWORD)&dwindex);
  if ( !byte_18040750A && !(_BYTE)word_180407508 )
  {
    LOBYTE(word_180407508) = 1;
    if ( !dword_1804074E8 )
      goto LABEL_12;
    EventW = qword_1804074F0;
    if ( !qword_1804074F0 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_1804074F0;
      qword_1804074F0 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_1804074F0 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_180407580 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::Personalization::g_themeHelperSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180407540, (__int64)&v9);
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_1804074F8;
    if ( *(__int64 **)(qword_1804074F8 + 8) != &qword_1804074F8 )
      __fastfail(3u);
    *v6 = qword_1804074F8;
    *(_QWORD *)(a2 + 16) = &qword_1804074F8;
    *(_QWORD *)(v7 + 8) = v6;
    qword_1804074F8 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180407538);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization((__int64)&SystemSettings::Personalization::g_themeHelperSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
