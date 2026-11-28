/*
 * XREFs of ??1CCommandStoreShimBase@@UEAA@XZ @ 0x180308F48
 * Callers:
 *     ??_GCCommandStoreShimOverCommandFolder@@UEAAPEAXI@Z @ 0x180308F90 (--_GCCommandStoreShimOverCommandFolder@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CCommandStoreShimBase::~CCommandStoreShimBase(CCommandStoreShimBase *this)
{
  CoTaskMemFree(*((LPVOID *)this + 13));
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 8);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 1);
}
