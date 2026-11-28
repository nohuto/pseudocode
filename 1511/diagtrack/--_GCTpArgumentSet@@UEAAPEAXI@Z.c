/*
 * XREFs of ??_GCTpArgumentSet@@UEAAPEAXI@Z @ 0x180103A00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x18002DD5C (--1CTpArgumentSet@@UEAA@XZ.c)
 */

CTpArgumentSet *__fastcall CTpArgumentSet::`scalar deleting destructor'(CTpArgumentSet *this, char a2)
{
  CTpArgumentSet::~CTpArgumentSet(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
