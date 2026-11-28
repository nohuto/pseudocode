/*
 * XREFs of ?GetPilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXPEAUPILOT_INFO@23@@Z @ 0x1801E1120
 * Callers:
 *     ??0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ @ 0x1801DF3E4 (--0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CFlightsMusOptOutLink@DataModel@SystemSettings@@QEAA@XZ @ 0x1801DF6A0 (--0CFlightsMusOptOutLink@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801E1C80 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

void __fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::GetPilotInfo(
        SystemSettings::DataModel::CPilotStateManagerSingleton *this,
        struct SystemSettings::DataModel::PILOT_INFO *a2)
{
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 208, (__int64)&v4);
  *(_OWORD *)a2 = *(_OWORD *)((char *)this + 248);
  *((_DWORD *)a2 + 4) = *((_DWORD *)this + 66);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
}
