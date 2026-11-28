/*
 * XREFs of ??_GCEncoderInfo@@UEAAPEAXI@Z @ 0x180320A90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

HLOCAL *__fastcall CEncoderInfo::`scalar deleting destructor'(HLOCAL *this, char a2)
{
  *this = &CEncoderInfo::`vftable';
  LocalFree(this[2]);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
