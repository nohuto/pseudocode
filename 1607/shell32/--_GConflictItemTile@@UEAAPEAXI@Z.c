/*
 * XREFs of ??_GConflictItemTile@@UEAAPEAXI@Z @ 0x180344C80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CComPtr@UIOperationDataReader@@@ATL@@QEAA@XZ @ 0x180162A60 (--1-$CComPtr@UIOperationDataReader@@@ATL@@QEAA@XZ.c)
 */

ConflictItemTile *__fastcall ConflictItemTile::`scalar deleting destructor'(ConflictItemTile *this, char a2)
{
  ATL::CComPtr<IOperationDataReader>::~CComPtr<IOperationDataReader>((COperationDataProvider **)this + 27);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 26);
  DirectUI::AccessibleButton::~AccessibleButton(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
