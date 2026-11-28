/*
 * XREFs of ??_ECMountPoint@@MEAAPEAXI@Z @ 0x1802E1A80
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CMountPoint *__fastcall CMountPoint::`vector deleting destructor'(CMountPoint *this, char a2)
{
  *(_QWORD *)this = &CMountPoint::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
