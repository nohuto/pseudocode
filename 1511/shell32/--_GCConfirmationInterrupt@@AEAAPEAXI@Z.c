/*
 * XREFs of ??_GCConfirmationInterrupt@@AEAAPEAXI@Z @ 0x1803D8FBC
 * Callers:
 *     ?Release@CConfirmationInterrupt@@UEAAKXZ @ 0x1803DAA30 (-Release@CConfirmationInterrupt@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CConfirmationInterrupt *__fastcall CConfirmationInterrupt::`scalar deleting destructor'(CConfirmationInterrupt *this)
{
  *(_QWORD *)this = &CConfirmationInterrupt::`vftable'{for `IConfirmationInterrupt'};
  *((_QWORD *)this + 1) = &CConfirmationInterrupt::`vftable'{for `IConfirmationDetails'};
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 11);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 10);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 9);
  CoTaskMemFree(*((LPVOID *)this + 8));
  CZeroInitNew::operator delete(this);
  return this;
}
