/*
 * XREFs of ??_GCFSIDLData@@UEAAPEAXI@Z @ 0x18017C7D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFSIDLData@@UEAA@XZ @ 0x18017C954 (--1CFSIDLData@@UEAA@XZ.c)
 */

CFSIDLData *__fastcall CFSIDLData::`scalar deleting destructor'(CFSIDLData *this, char a2)
{
  CFSIDLData::~CFSIDLData(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
