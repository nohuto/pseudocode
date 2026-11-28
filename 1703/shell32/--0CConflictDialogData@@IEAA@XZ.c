/*
 * XREFs of ??0CConflictDialogData@@IEAA@XZ @ 0x1803E1510
 * Callers:
 *     ?s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SAKPEAX@Z @ 0x1803E9850 (-s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

CConflictDialogData *__fastcall CConflictDialogData::CConflictDialogData(CConflictDialogData *this)
{
  *((_QWORD *)this + 3) = &CThreadRefTaker::`vftable';
  SHGetThreadRef((IUnknown **)this + 4);
  *((_DWORD *)this + 10) = 1;
  *(_QWORD *)this = &CConflictDialogData::`vftable'{for `IConflictDialogData'};
  *((_QWORD *)this + 1) = &CConflictDialogData::`vftable'{for `IConflictDialogDataResponse'};
  *((_QWORD *)this + 2) = &CConflictDialogData::`vftable'{for `IConflictItemDataCallback'};
  *((_QWORD *)this + 3) = &CConflictDialogData::`vftable'{for `CThreadRefTaker'};
  *((_WORD *)this + 22) = 256;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = -1LL;
  *((_QWORD *)this + 7) = 0LL;
  return this;
}
