/*
 * XREFs of ?Register@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180074E1C
 * Callers:
 *     ??0CHighContrast@DataModel@SystemSettings@@QEAA@XZ @ 0x180072D8C (--0CHighContrast@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A35E0 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::Register(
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
  EnterCriticalSection(&stru_1803B6D90);
  v10 = &stru_1803B6D90;
  _InterlockedIncrement(&dword_1803B6DB8);
  if ( byte_1803B6DF0 && pHandles )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &pHandles, (LPDWORD)&dwindex);
  if ( !byte_1803B6D8A && !(_BYTE)word_1803B6D88 )
  {
    LOBYTE(word_1803B6D88) = 1;
    if ( !dword_1803B6D68 )
      goto LABEL_12;
    EventW = qword_1803B6D70;
    if ( !qword_1803B6D70 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_1803B6D70;
      qword_1803B6D70 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_1803B6D70 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803B6E00 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &qword_1803B6D60,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_1803B6DC0);
  v9 = &stru_1803B6DC0;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_1803B6D78;
    if ( *(__int64 **)(qword_1803B6D78 + 8) != &qword_1803B6D78 )
      __fastfail(3u);
    *v6 = qword_1803B6D78;
    *(_QWORD *)(a2 + 16) = &qword_1803B6D78;
    *(_QWORD *)(v7 + 8) = v6;
    qword_1803B6D78 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803B6DB8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization(&qword_1803B6D60);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
