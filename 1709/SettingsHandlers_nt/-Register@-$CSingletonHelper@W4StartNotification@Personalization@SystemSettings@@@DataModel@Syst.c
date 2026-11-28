/*
 * XREFs of ?Register@?$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180166F80
 * Callers:
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x180165FA8 (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXXZ @ 0x18015D794 (-_Initialization@-$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::Register(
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
  EnterCriticalSection(&stru_1803BAAA0);
  v10 = &stru_1803BAAA0;
  _InterlockedIncrement(&dword_1803BAAC8);
  if ( byte_1803BAB00 && qword_1803BAAF8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803BAAF8, (LPDWORD)&dwindex);
  if ( !byte_1803BAA9A && !(_BYTE)word_1803BAA98 )
  {
    LOBYTE(word_1803BAA98) = 1;
    if ( !dword_1803BAA78 )
      goto LABEL_12;
    EventW = qword_1803BAA80;
    if ( !qword_1803BAA80 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_1803BAA80;
      qword_1803BAA80 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_1803BAA80 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803BAB10 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::s_InitializationThread,
            &SystemSettings::Personalization::g_StartSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_1803BAAD0);
  v9 = &stru_1803BAAD0;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_1803BAA88;
    if ( *(__int64 **)(qword_1803BAA88 + 8) != &qword_1803BAA88 )
      __fastfail(3u);
    *v6 = qword_1803BAA88;
    *(_QWORD *)(a2 + 16) = &qword_1803BAA88;
    *(_QWORD *)(v7 + 8) = v6;
    qword_1803BAA88 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803BAAC8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<int>::_Initialization((__int64)&SystemSettings::Personalization::g_StartSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
