/*
 * XREFs of ?ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA?AW4ErrorType@123@XZ @ 0x1800721B8
 * Callers:
 *     ?DoGenericAsyncWork@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAXXZ @ 0x180071470 (-DoGenericAsyncWork@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?Invoke@CInternetSharingErrorLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180074930 (-Invoke@CInternetSharingErrorLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?IsSharingDisabledByGp@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180074D98 (-IsSharingDisabledByGp@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?OnSingletonInit@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1800750F0 (-OnSingletonInit@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?SetTetheringStateAsync@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJW4_TETHERING_SHARING_STATE@@@Z @ 0x1800760D8 (-SetTetheringStateAsync@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJW4_TETHERING_SH.c)
 *     ?UpdateAPConnectionSettings@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180076DC8 (-UpdateAPConnectionSettings@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?get_Description@CInternetSharingError@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180078680 (-get_Description@CInternetSharingError@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CInternetSharingErrorLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180078910 (-get_Description@CInternetSharingErrorLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180078B30 (-get_IsApplicable@CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CInternetSharingError@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180078B80 (-get_IsApplicable@CInternetSharingError@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CInternetSharingErrorLink@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180078BC0 (-get_IsApplicable@CInternetSharingErrorLink@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CInternetSharingSetup@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180078C20 (-get_IsApplicable@CInternetSharingSetup@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180078C90 (-get_IsEnabled@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInternetSharingSingleton::ErrorState(__int64 a1)
{
  __int64 v1; // rbx
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 256, (__int64)&v3);
  LODWORD(v1) = *(_DWORD *)(v1 + 248);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  return (unsigned int)v1;
}
