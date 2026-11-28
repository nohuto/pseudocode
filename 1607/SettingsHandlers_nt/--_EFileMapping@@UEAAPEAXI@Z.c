/*
 * XREFs of ??_EFileMapping@@UEAAPEAXI@Z @ 0x1801704D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Dispose@FileMapping@@QEAAXXZ @ 0x180170510 (-Dispose@FileMapping@@QEAAXXZ.c)
 */

FileMapping *__fastcall FileMapping::`vector deleting destructor'(FileMapping *this, char a2)
{
  *(_QWORD *)this = &FileMapping::`vftable';
  FileMapping::Dispose(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
