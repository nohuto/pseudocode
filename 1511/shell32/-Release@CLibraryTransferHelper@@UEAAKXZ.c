/*
 * XREFs of ?Release@CLibraryTransferHelper@@UEAAKXZ @ 0x1804895D0
 * Callers:
 *     ?s_CreateInstance@CLibraryTransferHelper@@SAJPEAUITransferHelper@@AEBU_GUID@@PEAPEAX@Z @ 0x18048A1F8 (-s_CreateInstance@CLibraryTransferHelper@@SAJPEAUITransferHelper@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCLibraryTransferHelper@@AEAAPEAXI@Z @ 0x18048882C (--_GCLibraryTransferHelper@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CLibraryTransferHelper::Release(CLibraryTransferHelper *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CLibraryTransferHelper::`scalar deleting destructor'(this);
  return v1;
}
