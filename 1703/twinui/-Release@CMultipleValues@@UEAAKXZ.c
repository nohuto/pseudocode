/*
 * XREFs of ?Release@CMultipleValues@@UEAAKXZ @ 0x180384570
 * Callers:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18037D6A4 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x18037D500 (--_GCMultipleValues@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CMultipleValues::Release(CMultipleValues *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(&this->_cRef);
  if ( !v1 && this )
    CMultipleValues::`scalar deleting destructor'(this);
  return v1;
}
