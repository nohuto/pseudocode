/*
 * XREFs of ?Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ @ 0x1804D6040
 * Callers:
 *     CIncludeInLibraryContextMenuHelper_CreateInstance @ 0x1804D74A4 (CIncludeInLibraryContextMenuHelper_CreateInstance.c)
 * Callees:
 *     ??_GCIncludeInLibraryContextMenuHelper@@AEAAPEAXI@Z @ 0x1804D53C8 (--_GCIncludeInLibraryContextMenuHelper@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper::Release(CIncludeInLibraryContextMenuHelper *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 66);
  if ( !v1 && this )
    CIncludeInLibraryContextMenuHelper::`scalar deleting destructor'(this);
  return v1;
}
