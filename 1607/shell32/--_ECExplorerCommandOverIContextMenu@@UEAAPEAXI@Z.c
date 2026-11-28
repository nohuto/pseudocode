/*
 * XREFs of ??_ECExplorerCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x18034F7E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x18017CBB8 (--1CExplorerCommandBase@@MEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CExplorerCommandOverIContextMenu *__fastcall CExplorerCommandOverIContextMenu::`vector deleting destructor'(
        CExplorerCommandOverIContextMenu *this,
        char a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 16);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 14);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 13);
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
