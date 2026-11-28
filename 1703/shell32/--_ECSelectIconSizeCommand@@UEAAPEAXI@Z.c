/*
 * XREFs of ??_ECSelectIconSizeCommand@@UEAAPEAXI@Z @ 0x18029FB00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x18021E310 (--1CExplorerCommandBase@@MEAA@XZ.c)
 */

CSelectIconSizeCommand *__fastcall CSelectIconSizeCommand::`vector deleting destructor'(
        CSelectIconSizeCommand *this,
        char a2)
{
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 12);
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
