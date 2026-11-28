/*
 * XREFs of ??_ECTTFProps@@UEAAPEAXI@Z @ 0x1800EBB90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTTFProps@@UEAA@XZ @ 0x1800EBBC0 (--1CTTFProps@@UEAA@XZ.c)
 */

CTTFProps *__fastcall CTTFProps::`vector deleting destructor'(CTTFProps *this, char a2)
{
  CTTFProps::~CTTFProps(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
