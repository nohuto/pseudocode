/*
 * XREFs of ?Release@CSelectionManager@@UEAAKXZ @ 0x18007C8A0
 * Callers:
 *     ?CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z @ 0x18007C584 (-CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x1800BF62C (--1CListViewHost@@EEAA@XZ.c)
 * Callees:
 *     ??_GCSelectionManager@@AEAAPEAXI@Z @ 0x18007C820 (--_GCSelectionManager@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CSelectionManager::Release(CSelectionManager *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CSelectionManager::`scalar deleting destructor'(this);
  return v1;
}
