/*
 * XREFs of ??1CConfirmItemInfo@ConfirmationUIUtils@@QEAA@XZ @ 0x1803D8D70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ @ 0x1803D9348 (-Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ.c)
 */

void __fastcall ConfirmationUIUtils::CConfirmItemInfo::~CConfirmItemInfo(ConfirmationUIUtils::CConfirmItemInfo *this)
{
  ConfirmationUIUtils::CConfirmItemInfo::Clear(this);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 5);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(this);
}
