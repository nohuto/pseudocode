/*
 * XREFs of ??1CConfirmItemInfo@ConfirmationUIUtils@@QEAA@XZ @ 0x18036EAF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ @ 0x18036F048 (-Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ.c)
 */

void __fastcall ConfirmationUIUtils::CConfirmItemInfo::~CConfirmItemInfo(ConfirmationUIUtils::CConfirmItemInfo *this)
{
  ConfirmationUIUtils::CConfirmItemInfo::Clear(this);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 5);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this);
}
