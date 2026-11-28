/*
 * XREFs of ??1CMappingDecorator@@QEAA@XZ @ 0x180471A00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CMappingDecorator::~CMappingDecorator(CMappingDecorator *this)
{
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 2);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 1);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(this);
}
