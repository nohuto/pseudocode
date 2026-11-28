/*
 * XREFs of ??_GCContextMenuWithoutVerbs@@UEAAPEAXI@Z @ 0x180478380
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CContextMenuForwarder@@MEAA@XZ @ 0x18034BEF0 (--1CContextMenuForwarder@@MEAA@XZ.c)
 */

CContextMenuWithoutVerbs *__fastcall CContextMenuWithoutVerbs::`scalar deleting destructor'(
        CContextMenuWithoutVerbs *this,
        char a2)
{
  CContextMenuForwarder::~CContextMenuForwarder(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
