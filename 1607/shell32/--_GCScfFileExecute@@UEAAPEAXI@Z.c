/*
 * XREFs of ??_GCScfFileExecute@@UEAAPEAXI@Z @ 0x18031D750
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CExecuteCommandBase@@MEAA@XZ @ 0x18009633C (--1CExecuteCommandBase@@MEAA@XZ.c)
 */

CScfFileExecute *__fastcall CScfFileExecute::`scalar deleting destructor'(CScfFileExecute *this, char a2)
{
  CExecuteCommandBase::~CExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
