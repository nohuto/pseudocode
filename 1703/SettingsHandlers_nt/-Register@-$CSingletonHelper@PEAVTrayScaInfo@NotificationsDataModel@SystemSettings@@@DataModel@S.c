/*
 * XREFs of ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800CB6E4
 * Callers:
 *     ??0CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800C5ECC (--0CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTrayIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800C5F94 (--0CTrayIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800C606C (--0CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTrayIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVCTrayAppInfo@12@@Z @ 0x1800C6134 (--0CTrayIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVCTrayAppInfo@12@@Z.c)
 *     ??0SystemIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800C9ECC (--0SystemIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0SystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVTrayScaInfo@12@@Z @ 0x1800CA054 (--0SystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVTrayScaInfo@12@@Z.c)
 *     ??0COptionalFeaturesAdmin@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CDCD8 (--0COptionalFeaturesAdmin@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesCancel@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CDD80 (--0COptionalFeaturesCancel@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CDE60 (--0COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CDF0C (--0COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesHistoryEmpty@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CDFBC (--0COptionalFeaturesHistoryEmpty@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CE064 (--0COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesInstall@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CE1EC (--0COptionalFeaturesInstall@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CE2CC (--0COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CE374 (--0COptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CE41C (--0COptionalFeaturesInstalledEmpty@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CE4C4 (--0COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesUninstall@DataModel@SystemSettings@@QEAA@XZ @ 0x1801CE5CC (--0COptionalFeaturesUninstall@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A4540 (-_Initialization@-$CSingletonHelper@H@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(
        char *pData,
        __int64 a2)
{
  char v4; // di
  bool v5; // zf
  HANDLE EventW; // rax
  char *v7; // rcx
  HANDLE v8; // rsi
  void *v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  DWORD dwindex; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)(pData + 48), (__int64)&v15);
  _InterlockedIncrement((volatile signed __int32 *)pData + 22);
  if ( pData[144] && *((_QWORD *)pData + 17) )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)pData + 17, &dwindex);
  if ( !pData[42] && !pData[40] )
  {
    v5 = *((_DWORD *)pData + 2) == 0;
    pData[40] = 1;
    if ( v5 )
      goto LABEL_13;
    if ( !*((_QWORD *)pData + 2) )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v7 = (char *)*((_QWORD *)pData + 2);
      v8 = EventW;
      *((_QWORD *)pData + 2) = 0LL;
      if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v7);
      *((_QWORD *)pData + 2) = v8;
    }
    v9 = (void *)*((_QWORD *)pData + 2);
    if ( !v9
      || (*((_DWORD *)pData + 40) = -2147483638,
          ResetEvent(v9),
          !SHCreateThread(
             SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::s_InitializationThread,
             pData,
             4u,
             0LL)) )
    {
LABEL_13:
      v4 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)(pData + 96), (__int64)&v14);
  v10 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v10 == v10 )
  {
    v11 = pData + 24;
    v12 = *((_QWORD *)pData + 3);
    if ( *(char **)(v12 + 8) != pData + 24 )
      __fastfail(3u);
    *v10 = v12;
    *(_QWORD *)(a2 + 16) = v11;
    *(_QWORD *)(v12 + 8) = v10;
    *v11 = v10;
  }
  _InterlockedDecrement((volatile signed __int32 *)pData + 22);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v14);
  if ( v4 )
    SystemSettings::DataModel::CSingletonHelper<int>::_Initialization(pData);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v14);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
}
