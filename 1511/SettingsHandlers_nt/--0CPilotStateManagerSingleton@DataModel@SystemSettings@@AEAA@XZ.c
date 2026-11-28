/*
 * XREFs of ??0CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAA@XZ @ 0x1801ADEA4
 * Callers:
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE9F8 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ??0?$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801ADB64 (--0-$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::CPilotStateManagerSingleton(
        _RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = this;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>();
  `SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance'::`2'::instance = (__int64)&SystemSettings::DataModel::CPilotStateManagerSingleton::`vftable';
  InitializeCriticalSectionEx(&stru_1803A6658, 0, 0);
  InitializeCriticalSectionEx(&stru_1803A6680, 0, 0);
  qword_1803A66C0 = 0LL;
  qword_1803A66C8 = 0LL;
  qword_1803A66D0 = 0LL;
  qword_1803A66D8 = 0LL;
  qword_1803A66E0 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A6680, (__int64)&v2);
  dword_1803A66A8 = 0;
  dword_1803A66AC = 0;
  dword_1803A66B4 = 0;
  byte_1803A66B0 = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v2);
  return &`SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance'::`2'::instance;
}
