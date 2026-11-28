/*
 * XREFs of ?Release@CMultipleValues@@UEAAKXZ @ 0x1801EC700
 * Callers:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E8370 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x1801E8030 (--_GCMultipleValues@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CMultipleValues::Release(CMultipleValues *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CMultipleValues::`scalar deleting destructor'(this);
  return v1;
}
