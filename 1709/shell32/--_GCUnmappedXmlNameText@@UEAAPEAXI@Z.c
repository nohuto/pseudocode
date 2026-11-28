/*
 * XREFs of ??_GCUnmappedXmlNameText@@UEAAPEAXI@Z @ 0x180403DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CUnmappedXmlNameText::`scalar deleting destructor'(LPVOID *this, char a2)
{
  *this = &CUnmappedXmlNameText::`vftable';
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[3]);
  *this = &CComTaskContext::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
