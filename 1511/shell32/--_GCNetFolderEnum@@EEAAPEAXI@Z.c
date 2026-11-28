/*
 * XREFs of ??_GCNetFolderEnum@@EEAAPEAXI@Z @ 0x18032E6F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CNetFolderEnum@@EEAA@XZ @ 0x18032E574 (--1CNetFolderEnum@@EEAA@XZ.c)
 */

CNetFolderEnum *__fastcall CNetFolderEnum::`scalar deleting destructor'(CNetFolderEnum *this, char a2)
{
  CNetFolderEnum::~CNetFolderEnum(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
