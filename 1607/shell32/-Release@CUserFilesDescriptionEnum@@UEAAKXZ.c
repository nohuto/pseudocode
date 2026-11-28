/*
 * XREFs of ?Release@CUserFilesDescriptionEnum@@UEAAKXZ @ 0x1803B48A0
 * Callers:
 *     ?CUserFilesDescriptionEnum_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803B0BD4 (-CUserFilesDescriptionEnum_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCUserFilesDescriptionEnum@@AEAAPEAXI@Z @ 0x1803B0398 (--_GCUserFilesDescriptionEnum@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CUserFilesDescriptionEnum::Release(CUserFilesDescriptionEnum *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CUserFilesDescriptionEnum::`scalar deleting destructor'(this);
  return v1;
}
