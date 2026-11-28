/*
 * XREFs of ?_InitializeData@CExclusionsList@DataModel@SystemSettings@@IEAAJ_N@Z @ 0x180234CC8
 * Callers:
 *     ?HandleNotification@CExclusionsList@DataModel@SystemSettings@@UEAAXI@Z @ 0x180234360 (-HandleNotification@CExclusionsList@DataModel@SystemSettings@@UEAAXI@Z.c)
 *     ?get_IsSetByGroupPolicy@CExclusionsList@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180234EE0 (-get_IsSetByGroupPolicy@CExclusionsList@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?GetExclusionList@CDataLayer@DataModel@SystemSettings@@QEAAJAEAV?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@I@Z @ 0x1802341B4 (-GetExclusionList@CDataLayer@DataModel@SystemSettings@@QEAAJAEAV-$vector@UtagEXCLUSION_ITEM@@V-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CExclusionsList::_InitializeData(
        SystemSettings::DataModel::CExclusionsList *this,
        char a2)
{
  unsigned int ExclusionList; // esi
  __int64 v5; // rcx
  _RTL_CRITICAL_SECTION *v7; // [rsp+40h] [rbp+8h] BYREF

  ExclusionList = 0;
  if ( !*((_BYTE *)this + 241) || a2 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 248, (__int64)&v7);
    if ( !*((_BYTE *)this + 241) || a2 )
    {
      ExclusionList = SystemSettings::DataModel::CDataLayer::GetExclusionList(
                        v5,
                        (__int64)this + 288,
                        *(_DWORD *)(*((_QWORD *)this + 10) + 16LL));
      *((_BYTE *)this + 241) = (ExclusionList & 0x80000000) == 0;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  }
  return ExclusionList;
}
