/*
 * XREFs of ?CreatePilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAXW4PilotInfoRing@@W4PilotErrorState@@W4FlightingcontrollableState@@_N@Z @ 0x1801B56B8
 * Callers:
 *     _lambda_7df36a49d8a282eb63a2feb99321f88a_::operator() @ 0x1801B4AD8 (_lambda_7df36a49d8a282eb63a2feb99321f88a_--operator().c)
 *     ?FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801B5830 (-FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_AnalyzeEditSettingsCapability@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAXPEAUPILOT_INFO@23@@Z @ 0x1801B82CC (-_AnalyzeEditSettingsCapability@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAXPEAUP.c)
 */

void __fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::CreatePilotInfo(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        char a5)
{
  int v6; // eax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h]
  _RTL_CRITICAL_SECTION *v9; // [rsp+50h] [rbp+8h] BYREF

  BYTE1(v8) = a5;
  *(_QWORD *)&v7 = __PAIR64__(a2, a3);
  HIDWORD(v7) = a4;
  SystemSettings::DataModel::CPilotStateManagerSingleton::_AnalyzeEditSettingsCapability(
    (SystemSettings::DataModel::CPilotStateManagerSingleton *)a1,
    (struct SystemSettings::DataModel::PILOT_INFO *)&v7);
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 208, (__int64)&v9);
  v6 = v8;
  *(_OWORD *)(a1 + 248) = v7;
  *(_DWORD *)(a1 + 264) = v6;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
}
