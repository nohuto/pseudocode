/*
 * XREFs of ?Register@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180184478
 * Callers:
 *     ?CreateInstanceInternal@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180184310 (-CreateInstanceInternal@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEA.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A35E0 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::Register(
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
  EnterCriticalSection(&stru_1803BB090);
  v10 = &stru_1803BB090;
  _InterlockedIncrement(&dword_1803BB0B8);
  if ( byte_1803BB0F0 && qword_1803BB0E8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803BB0E8, (LPDWORD)&dwindex);
  if ( !byte_1803BB08A && !(_BYTE)word_1803BB088 )
  {
    LOBYTE(word_1803BB088) = 1;
    if ( !dword_1803BB068 )
      goto LABEL_12;
    EventW = qword_1803BB070;
    if ( !qword_1803BB070 )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v5 = (char *)qword_1803BB070;
      qword_1803BB070 = 0LL;
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
      qword_1803BB070 = EventW;
      if ( !EventW )
        goto LABEL_12;
    }
    dword_1803BB100 = -2147483638;
    ResetEvent(EventW);
    if ( !SHCreateThread(
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
            &SystemSettings::DataModel::g_CMeteredSettingSingleton,
            4u,
            0LL) )
LABEL_12:
      v3 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  EnterCriticalSection(&stru_1803BB0C0);
  v9 = &stru_1803BB0C0;
  v6 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v6 == v6 )
  {
    v7 = qword_1803BB078;
    if ( *(__int64 **)(qword_1803BB078 + 8) != &qword_1803BB078 )
      __fastfail(3u);
    *v6 = qword_1803BB078;
    *(_QWORD *)(a2 + 16) = &qword_1803BB078;
    *(_QWORD *)(v7 + 8) = v6;
    qword_1803BB078 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803BB0B8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization(&SystemSettings::DataModel::g_CMeteredSettingSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
}
