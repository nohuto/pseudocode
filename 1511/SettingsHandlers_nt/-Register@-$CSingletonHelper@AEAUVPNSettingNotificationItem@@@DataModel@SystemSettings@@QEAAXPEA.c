/*
 * XREFs of ?Register@?$CSingletonHelper@AEAUVPNSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180067E20
 * Callers:
 *     ??0CConnectionVPNCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180065B94 (--0CConnectionVPNCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CConnectionVPNItemSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180065C28 (--0CConnectionVPNItemSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CConnectionVPNDialog@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A0FE0 (--0CConnectionVPNDialog@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CVPNProperties@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A8BD8 (--0CVPNProperties@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CVPNSharingSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A8D4C (--0CVPNSharingSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002D854 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180083558 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<VPNSettingNotificationItem &>::Register(
        __int64 a1,
        __int64 a2)
{
  char v3; // bl
  HANDLE EventW; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 dwindex; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+68h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+70h] [rbp+18h] BYREF

  dwindex = a1;
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A1630, (__int64)&v9);
  _InterlockedIncrement(&dword_1803A1658);
  if ( byte_1803A1690 && qword_1803A1688 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803A1688, (LPDWORD)&dwindex);
  if ( !byte_1803A162A && !(_BYTE)word_1803A1628 )
  {
    if ( (LOBYTE(word_1803A1628) = 1, !dword_1803A1608)
      || (EventW = qword_1803A1610) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_1803A1610),
          (qword_1803A1610 = EventW) == 0LL)
      || (dword_1803A16A0 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
             &g_VPNSettingSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A1660, (__int64)&v8);
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_1803A1618;
    *v5 = qword_1803A1618;
    *(_QWORD *)(a2 + 16) = &qword_1803A1618;
    if ( *(__int64 **)(v6 + 8) != &qword_1803A1618 )
      __fastfail(3u);
    *(_QWORD *)(v6 + 8) = v5;
    qword_1803A1618 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803A1658);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization(&g_VPNSettingSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
