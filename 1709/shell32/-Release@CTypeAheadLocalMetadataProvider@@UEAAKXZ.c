/*
 * XREFs of ?Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ @ 0x180469DD0
 * Callers:
 *     CTypeAheadLocalMetadataProvider_CreateInstance @ 0x180469E00 (CTypeAheadLocalMetadataProvider_CreateInstance.c)
 * Callees:
 *     ??_GCTypeAheadLocalMetadataProvider@@QEAAPEAXI@Z @ 0x180469C10 (--_GCTypeAheadLocalMetadataProvider@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CTypeAheadLocalMetadataProvider::Release(CTypeAheadLocalMetadataProvider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CTypeAheadLocalMetadataProvider::`scalar deleting destructor'(this);
  return v1;
}
