/*
 * XREFs of ?Register@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801698F8
 * Callers:
 *     ??0CurrentThemeLabel@Personalization@SystemSettings@@QEAA@XZ @ 0x1801677B4 (--0CurrentThemeLabel@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ @ 0x1801678FC (--0ThemePreviewItemList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ThemeRevertToCustom@Personalization@SystemSettings@@QEAA@XZ @ 0x1801679D0 (--0ThemeRevertToCustom@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ThemeSave@Personalization@SystemSettings@@QEAA@XZ @ 0x180167A84 (--0ThemeSave@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0ThemeAction@Personalization@SystemSettings@@QEAA@XZ @ 0x18016ABB0 (--0ThemeAction@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXXZ @ 0x18015D794 (-_Initialization@-$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXXZ.c)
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
  EnterCriticalSection(&stru_1803BAB50);
  v10 = &stru_1803BAB50;
  _InterlockedIncrement(&dword_1803BAB78);
  if ( byte_1803BABB0 && qword_1803BABA8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803BABA8, (LPDWORD)&dwindex);
  if ( !byte_1803BAB4A && !(_BYTE)word_1803BAB48 )
  {
    LOBYTE(word_1803BAB48) = 1;
    if ( !dword_1803BAB28 )
      goto LABEL_12;
    EventW = qword_1803BAB30;
    if ( !qword_1803BAB30 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_1803BAB30;
      qword_1803BAB30 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_1803BAB30 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803BABC0 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::s_InitializationThread,
            &SystemSettings::Personalization::g_themeHelperSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_1803BAB80);
  v9 = &stru_1803BAB80;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_1803BAB38;
    if ( *(__int64 **)(qword_1803BAB38 + 8) != &qword_1803BAB38 )
      __fastfail(3u);
    *v6 = qword_1803BAB38;
    *(_QWORD *)(a2 + 16) = &qword_1803BAB38;
    *(_QWORD *)(v7 + 8) = v6;
    qword_1803BAB38 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803BAB78);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<int>::_Initialization((__int64)&SystemSettings::Personalization::g_themeHelperSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
