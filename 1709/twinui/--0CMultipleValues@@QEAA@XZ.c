/*
 * XREFs of ??0CMultipleValues@@QEAA@XZ @ 0x180347964
 * Callers:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180348C64 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     DllAddRef @ 0x1800B7EB0 (DllAddRef.c)
 */

void __fastcall CMultipleValues::CMultipleValues(CMultipleValues *this)
{
  this->_cRef = 1;
  this->lpVtbl = (CMultipleValues_vtbl *)CMultipleValues::`vftable';
  this->_key = PKEY_Null;
  this->_dsaValues.m_hdsa = 0LL;
  this->_fDirty = 0;
  DllAddRef();
  this->_propvarFull.vt = 0;
}
