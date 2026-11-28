/*
 * XREFs of ?Release@CLibrariesTransfer@@UEAAKXZ @ 0x1804895A0
 * Callers:
 *     ?s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z @ 0x18048A14C (-s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCLibrariesTransfer@@AEAAPEAXI@Z @ 0x1804887D4 (--_GCLibrariesTransfer@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CLibrariesTransfer::Release(CLibrariesTransfer *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CLibrariesTransfer::`scalar deleting destructor'(this);
  return v1;
}
