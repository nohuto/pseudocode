/*
 * XREFs of ?Release@CFrameTaskManager@@UEAAKXZ @ 0x180063580
 * Callers:
 *     CFrameTaskManager_CreateInstance @ 0x18008D5A4 (CFrameTaskManager_CreateInstance.c)
 *     ?Release@CFrameTaskManager@@W7EAAKXZ @ 0x18011E360 (-Release@CFrameTaskManager@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x18006394C (--_GCFrameTaskManager@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFrameTaskManager::Release(CFrameTaskManager *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CFrameTaskManager::`scalar deleting destructor'(this, 1u);
  return v1;
}
