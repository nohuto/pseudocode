/*
 * XREFs of ?Register@?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180179690
 * Callers:
 *     ??0CPowerDuration@DataModel@SystemSettings@@QEAA@XZ @ 0x1801789B0 (--0CPowerDuration@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A35E0 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::Register(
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
  EnterCriticalSection(&stru_1803BAEB0);
  v10 = &stru_1803BAEB0;
  _InterlockedIncrement(&dword_1803BAED8);
  if ( byte_1803BAF10 && qword_1803BAF08 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803BAF08, (LPDWORD)&dwindex);
  if ( !byte_1803BAEAA && !(_BYTE)word_1803BAEA8 )
  {
    LOBYTE(word_1803BAEA8) = 1;
    if ( !dword_1803BAE88 )
      goto LABEL_12;
    EventW = qword_1803BAE90;
    if ( !qword_1803BAE90 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_1803BAE90;
      qword_1803BAE90 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_1803BAE90 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803BAF20 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::DataModel::g_PowerSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_1803BAEE0);
  v9 = &stru_1803BAEE0;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_1803BAE98;
    if ( *(__int64 **)(qword_1803BAE98 + 8) != &qword_1803BAE98 )
      __fastfail(3u);
    *v6 = qword_1803BAE98;
    *(_QWORD *)(a2 + 16) = &qword_1803BAE98;
    *(_QWORD *)(v7 + 8) = v6;
    qword_1803BAE98 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803BAED8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization(&SystemSettings::DataModel::g_PowerSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
