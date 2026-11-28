/*
 * XREFs of ??0CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAA@XZ @ 0x1801DA2D8
 * Callers:
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF80 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??0?$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D9F84 (--0-$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::CPilotStateManagerSingleton(
        _RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = this;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>();
  `SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance'::`2'::instance = (__int64)&SystemSettings::DataModel::CPilotStateManagerSingleton::`vftable';
  InitializeCriticalSectionEx(&stru_180457868, 0, 0);
  InitializeCriticalSectionEx(&stru_180457890, 0, 0);
  qword_1804578D0 = 0LL;
  qword_1804578D8 = 0LL;
  qword_1804578E0 = 0LL;
  qword_1804578E8 = 0LL;
  qword_1804578F0 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180457890, (__int64)&v2);
  dword_1804578B8 = 0;
  dword_1804578BC = 0;
  dword_1804578C4 = 0;
  byte_1804578C0 = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v2);
  return &`SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance'::`2'::instance;
}
