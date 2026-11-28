/*
 * XREFs of ??0CAppListHelper@@QEAA@PEAVCSimpleAppList@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@@Z @ 0x1802E5A8C
 * Callers:
 *     ?InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SIMPLE_APPLIST_FLAGS@@@Z @ 0x1802E5FF8 (-InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SI.c)
 *     ?InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@DirectUI@@W4SIMPLE_APPLIST_FLAGS@@@Z @ 0x1802E60F8 (-InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@Dire.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CAppListHelper::CAppListHelper(
        CAppListHelper *this,
        CSimpleAppList *peSimpleAppList,
        LOCK_SCREEN_APPLICATION_CAPABILITIES lsac)
{
  LOCK_SCREEN_APPLICATION_CAPABILITIES v4; // r8d
  REGISTERED_NCB_ENTRY *v5; // rdx

  this->_peSimpleAppList = peSimpleAppList;
  this->_cRef = 1;
  this->_hwnd = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&this->_spidlAppsFolder);
  this->_lsac = v4;
  this->_rgEntries = v5;
  this->_cEntries = (unsigned int)v5;
  InitializeCriticalSection(&this->_csHWND);
}
