/*
 * XREFs of ??1CCommandStoreShimBase@@UEAA@XZ @ 0x180018E80
 * Callers:
 *     ??_GCCommandStoreShimOverCommandFolder@@UEAAPEAXI@Z @ 0x180019000 (--_GCCommandStoreShimOverCommandFolder@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CCommandStoreShimBase::~CCommandStoreShimBase(CCommandStoreShimBase *this)
{
  CoTaskMemFree(*((LPVOID *)this + 13));
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 8);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellItemArray>((char *)this + 8);
}
