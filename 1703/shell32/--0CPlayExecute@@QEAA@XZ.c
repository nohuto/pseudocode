/*
 * XREFs of ??0CPlayExecute@@QEAA@XZ @ 0x18021E2BC
 * Callers:
 *     CPlayCommandExecute_CreateInstance @ 0x180227830 (CPlayCommandExecute_CreateInstance.c)
 * Callees:
 *     ??0CExecuteCommandBase@@QEAA@XZ @ 0x180100F24 (--0CExecuteCommandBase@@QEAA@XZ.c)
 */

CPlayExecute *__fastcall CPlayExecute::CPlayExecute(CPlayExecute *this)
{
  CPlayExecute *v1; // rcx
  CPlayExecute *result; // rax

  CExecuteCommandBase::CExecuteCommandBase(this);
  *((_QWORD *)v1 + 2) = &CPlayExecute::`vftable'{for `IExecuteCommand'};
  *(_QWORD *)v1 = &CPlayExecute::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)v1 + 3) = &CPlayExecute::`vftable'{for `IObjectWithAssociationElement'};
  *((_QWORD *)v1 + 4) = &CPlayExecute::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)v1 + 14) = &CPlayExecute::`vftable';
  result = v1;
  *((_QWORD *)v1 + 15) = 0LL;
  *((_QWORD *)v1 + 16) = 0LL;
  return result;
}
