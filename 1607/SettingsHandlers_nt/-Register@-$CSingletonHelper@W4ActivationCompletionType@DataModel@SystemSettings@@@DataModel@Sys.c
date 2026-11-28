/*
 * XREFs of ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800780DC
 * Callers:
 *     ??0?$CActivationSetting@VCActivationBuyKey@DataModel@SystemSettings@@VCActivationChangePK@23@@DataModel@SystemSettings@@QEAA@XZ @ 0x18006E930 (--0-$CActivationSetting@VCActivationBuyKey@DataModel@SystemSettings@@VCActivationChangePK@23@@Da.c)
 *     ??0CActivationBenefitMessage@DataModel@SystemSettings@@QEAA@XZ @ 0x18006EB70 (--0CActivationBenefitMessage@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CActivationBuyKey@DataModel@SystemSettings@@QEAA@XZ @ 0x18006EC3C (--0CActivationBuyKey@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CActivationChangePK@DataModel@SystemSettings@@QEAA@XZ @ 0x18006EE38 (--0CActivationChangePK@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CActivationDescription@DataModel@SystemSettings@@QEAA@XZ @ 0x18006F034 (--0CActivationDescription@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CActivationPhoneActivate@DataModel@SystemSettings@@QEAA@XZ @ 0x18006F2A0 (--0CActivationPhoneActivate@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CActivationTroubleshooter@DataModel@SystemSettings@@QEAA@XZ @ 0x18006F528 (--0CActivationTroubleshooter@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemActivationStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x18006F8D0 (--0CPCSystemActivationStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemAssociateMSAId@DataModel@SystemSettings@@QEAA@XZ @ 0x18006F9A4 (--0CPCSystemAssociateMSAId@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemPartialPKey@DataModel@SystemSettings@@QEAA@XZ @ 0x18006FC00 (--0CPCSystemPartialPKey@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemProUpgradeMessage@DataModel@SystemSettings@@QEAA@XZ @ 0x18006FD38 (--0CPCSystemProUpgradeMessage@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemProductId@DataModel@SystemSettings@@QEAA@XZ @ 0x18006FE04 (--0CPCSystemProductId@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemRegistrationMessage@DataModel@SystemSettings@@QEAA@XZ @ 0x18006FED0 (--0CPCSystemRegistrationMessage@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x18007018C (--0CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x180070270 (--0CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTokenError@DataModel@SystemSettings@@QEAA@XZ @ 0x180070464 (--0CTokenError@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CUpdateKeyHeader@DataModel@SystemSettings@@QEAA@XZ @ 0x180070658 (--0CUpdateKeyHeader@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180098200 (-_Initialization@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@System.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
        char *pData,
        __int64 a2)
{
  char v4; // si
  void **v5; // r14
  HANDLE EventW; // rbx
  void *v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  DWORD dwindex; // [rsp+70h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+78h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)(pData + 48), (__int64)&v13);
  _InterlockedIncrement((volatile signed __int32 *)pData + 22);
  if ( pData[144] && *((_QWORD *)pData + 17) )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)pData + 17, &dwindex);
  if ( !pData[42] && !pData[40] )
  {
    pData[40] = 1;
    if ( !*((_DWORD *)pData + 2) )
      goto LABEL_11;
    v5 = (void **)(pData + 16);
    if ( !*((_QWORD *)pData + 2) )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)pData + 2);
      *v5 = EventW;
    }
    v7 = *v5;
    if ( !*v5
      || (*((_DWORD *)pData + 40) = -2147483638,
          ResetEvent(v7),
          !SHCreateThread(
             SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
             pData,
             4u,
             0LL)) )
    {
LABEL_11:
      v4 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)(pData + 96), (__int64)&v12);
  v8 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v8 == v8 )
  {
    v9 = pData + 24;
    v10 = *((_QWORD *)pData + 3);
    if ( *(char **)(v10 + 8) != pData + 24 )
      __fastfail(3u);
    *v8 = v10;
    *(_QWORD *)(a2 + 16) = v9;
    *(_QWORD *)(v10 + 8) = v8;
    *v9 = v8;
  }
  _InterlockedDecrement((volatile signed __int32 *)pData + 22);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  if ( v4 )
    SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::_Initialization(pData);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
}
