/*
 * XREFs of ?Release@CFrameTaskManager@@UEAAKXZ @ 0x18011B860
 * Callers:
 *     CFrameTaskManager_CreateInstance @ 0x1800911C8 (CFrameTaskManager_CreateInstance.c)
 *     ??1?$CComPtr@UIFrameTaskManager@@@ATL@@QEAA@XZ @ 0x18011D71C (--1-$CComPtr@UIFrameTaskManager@@@ATL@@QEAA@XZ.c)
 *     ?Release@CFrameTaskManager@@W7EAAKXZ @ 0x1801C0AD0 (-Release@CFrameTaskManager@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x18011BCAC (--_GCFrameTaskManager@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFrameTaskManager::Release(CFrameTaskManager *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CFrameTaskManager::`scalar deleting destructor'(this, 1u);
  return v1;
}
