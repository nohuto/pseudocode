/*
 * XREFs of ?Release@CThumbnailLookupTable@@UEAAKXZ @ 0x180006E80
 * Callers:
 *     ?Release@CItemThumbnail@@UEAAKXZ @ 0x180003FE0 (-Release@CItemThumbnail@@UEAAKXZ.c)
 * Callees:
 *     ??_GCThumbnailLookupTable@@QEAAPEAXI@Z @ 0x180006E04 (--_GCThumbnailLookupTable@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::Release(CThumbnailLookupTable *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CThumbnailLookupTable::`scalar deleting destructor'(this);
  return v1;
}
