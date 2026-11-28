/*
 * XREFs of ?get_IsEnabled@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18019ADB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180049DC0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsSystemRadioStateOn@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801993B4 (-IsSystemRadioStateOn@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ @ 0x18019A6CC (-Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioInstance::get_IsEnabled(
        _RTL_CRITICAL_SECTION *this,
        unsigned __int8 *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rcx
  bool v5; // zf
  unsigned __int8 v6; // al
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp+8h] BYREF

  SystemSettings::DataModel::CRadioDataManagerSingleton::IsSystemRadioStateOn(this);
  EnterCriticalSection(this + 7);
  v5 = LODWORD(this[5].LockSemaphore) == 2;
  v8 = this + 7;
  if ( v5 )
    v6 = SystemSettings::DataModel::CRadioDataManagerSingleton::IsSystemRadioStateOn(v4) && BYTE1(this[8].DebugInfo);
  else
    v6 = BYTE1(this[8].DebugInfo);
  *a2 = v6;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  if ( *a2 )
    SystemSettings::DataModel::DelayedProgressDisplayer::Stop((SystemSettings::DataModel::DelayedProgressDisplayer *)&this[6].LockCount);
  return 0LL;
}
