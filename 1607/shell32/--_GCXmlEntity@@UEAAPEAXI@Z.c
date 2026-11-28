/*
 * XREFs of ??_GCXmlEntity@@UEAAPEAXI@Z @ 0x18048FA60
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CXmlEntity *__fastcall CXmlEntity::`scalar deleting destructor'(CXmlEntity *this, char a2)
{
  *(_QWORD *)this = &CXmlEntity::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
