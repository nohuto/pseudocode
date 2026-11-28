/*
 * XREFs of ?Release@CSelectionManager@@UEAAKXZ @ 0x180082510
 * Callers:
 *     ?CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z @ 0x18008228C (-CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x1803B0384 (--1CListViewHost@@EEAA@XZ.c)
 * Callees:
 *     ??_GCSelectionManager@@AEAAPEAXI@Z @ 0x1803B0DD0 (--_GCSelectionManager@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CSelectionManager::Release(CSelectionManager *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
    CSelectionManager::`scalar deleting destructor'(this, a2);
  return v2;
}
