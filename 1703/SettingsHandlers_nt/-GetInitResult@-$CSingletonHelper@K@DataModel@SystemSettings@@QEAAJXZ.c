/*
 * XREFs of ?GetInitResult@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ @ 0x1801C6084
 * Callers:
 *     ?GetValueString@CPCSystemProcessorStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C6470 (-GetValueString@CPCSystemProcessorStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResult(_RTL_CRITICAL_SECTION *a1)
{
  char v1; // cl
  unsigned int v2; // ebx
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180409110, (__int64)&v4);
  v1 = HIBYTE(word_180409108);
  v2 = dword_180409180;
  if ( dword_180409180 < 0 )
    v1 = 1;
  HIBYTE(word_180409108) = v1;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  return v2;
}
