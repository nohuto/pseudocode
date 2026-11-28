/*
 * XREFs of ??_ECUnmappedXmlString@@UEAAPEAXI@Z @ 0x18048FA10
 * Callers:
 *     ?_StandardDestroyCB@?$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@CAHPEAVCUnmappedXmlString@@PEAX@Z @ 0x1804949F0 (-_StandardDestroyCB@-$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@CAHPEAVCUnmapp.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall CUnmappedXmlString::`vector deleting destructor'(LPVOID *this, char a2)
{
  *this = &CUnmappedXmlString::`vftable';
  CoTaskMemFree(this[2]);
  *this = &CXmlEntity::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
