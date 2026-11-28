/*
 * XREFs of ??_GCUnpauseSyncVerb@@UEAAPEAXI@Z @ 0x180376904
 * Callers:
 *     ??_ECUnpauseSyncVerb@@WBA@EAAPEAXI@Z @ 0x18011ACD0 (--_ECUnpauseSyncVerb@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ @ 0x1803766B4 (--1CWRLExecuteCommandBase@@MEAA@XZ.c)
 */

CUnpauseSyncVerb *__fastcall CUnpauseSyncVerb::`scalar deleting destructor'(CUnpauseSyncVerb *this, char a2)
{
  *((_DWORD *)this + 43) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CUnpauseSyncVerb *)((char *)this + 16));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
