/*
 * XREFs of ?CreatePilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAXW4PilotInfoRing@@W4PilotErrorState@@W4FlightingcontrollableState@@@Z @ 0x1801E08AC
 * Callers:
 *     ?FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801E0CA0 (-FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801E1A8C (-InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJX.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF80 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?IsFlightingOwner@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801E2520 (-IsFlightingOwner@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

void __fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::CreatePilotInfo(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  _RTL_CRITICAL_SECTION *v7; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-20h]
  int v10; // [rsp+30h] [rbp-10h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+60h] [rbp+20h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+28h] BYREF

  v12 = 0;
  HIDWORD(v9) = a4;
  *(_QWORD *)&v9 = __PAIR64__(a2, a3);
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
         (const WCHAR *)L"EnablePreviewBuilds",
         &v12) < 0
    || !v12 )
  {
    BYTE8(v9) = 0;
LABEL_9:
    LOBYTE(v10) = 0;
    goto LABEL_10;
  }
  BYTE8(v9) = 1;
  if ( !a2 )
    goto LABEL_9;
  SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v7);
  if ( !SystemSettings::DataModel::CPilotStateManagerSingleton::IsFlightingOwner(v8) || a3 && a3 != 3 )
    goto LABEL_9;
  LOBYTE(v10) = 1;
LABEL_10:
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 208, (__int64)&v11);
  *(_OWORD *)(a1 + 248) = v9;
  *(_DWORD *)(a1 + 264) = v10;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
}
