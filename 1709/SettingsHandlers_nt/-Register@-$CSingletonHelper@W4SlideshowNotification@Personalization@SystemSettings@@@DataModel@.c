/*
 * XREFs of ?Register@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18015C114
 * Callers:
 *     ??0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ @ 0x18015A7A4 (--0LockScreenChooseBackgroundType@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ @ 0x18015DDB4 (--0LockScreenOverlayEnabled@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ @ 0x18015F03C (--0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowErrorMessage@Personalization@SystemSettings@@QEAA@XZ @ 0x180160854 (--0CSlideshowErrorMessage@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowFolderPicker@Personalization@SystemSettings@@QEAA@XZ @ 0x1801608F8 (--0CSlideshowFolderPicker@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@QEAA@XZ @ 0x18016099C (--0CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CSlideshowSourceManager@Personalization@SystemSettings@@QEAA@XZ @ 0x180160AA4 (--0CSlideshowSourceManager@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXXZ @ 0x18015D794 (-_Initialization@-$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::Register(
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
  EnterCriticalSection(&stru_1803BA6A0);
  v10 = &stru_1803BA6A0;
  _InterlockedIncrement(&dword_1803BA6C8);
  if ( byte_1803BA700 && qword_1803BA6F8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803BA6F8, (LPDWORD)&dwindex);
  if ( !byte_1803BA69A && !(_BYTE)word_1803BA698 )
  {
    LOBYTE(word_1803BA698) = 1;
    if ( !dword_1803BA678 )
      goto LABEL_12;
    EventW = qword_1803BA680;
    if ( !qword_1803BA680 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_1803BA680;
      qword_1803BA680 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_1803BA680 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803BA710 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::s_InitializationThread,
            &SystemSettings::Personalization::g_SlideshowSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_1803BA6D0);
  v9 = &stru_1803BA6D0;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_1803BA688;
    if ( *(__int64 **)(qword_1803BA688 + 8) != &qword_1803BA688 )
      __fastfail(3u);
    *v6 = qword_1803BA688;
    *(_QWORD *)(a2 + 16) = &qword_1803BA688;
    *(_QWORD *)(v7 + 8) = v6;
    qword_1803BA688 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803BA6C8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<int>::_Initialization(&SystemSettings::Personalization::g_SlideshowSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
