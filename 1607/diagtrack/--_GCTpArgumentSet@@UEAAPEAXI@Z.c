/*
 * XREFs of ??_GCTpArgumentSet@@UEAAPEAXI@Z @ 0x180107320
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180050D1C (--3@YAXPEAX@Z.c)
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x18010727C (--1CTpArgumentSet@@UEAA@XZ.c)
 */

CTpArgumentSet *__fastcall CTpArgumentSet::`scalar deleting destructor'(CTpArgumentSet *this, char a2)
{
  CTpArgumentSet::~CTpArgumentSet(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
