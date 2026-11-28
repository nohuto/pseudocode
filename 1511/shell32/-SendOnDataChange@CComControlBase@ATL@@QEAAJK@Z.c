/*
 * XREFs of ?SendOnDataChange@CComControlBase@ATL@@QEAAJK@Z @ 0x1804BDF54
 * Callers:
 *     ?IOleObject_SetExtent@CComControlBase@ATL@@QEAAJKPEAUtagSIZE@@@Z @ 0x1804BC688 (-IOleObject_SetExtent@CComControlBase@ATL@@QEAAJKPEAUtagSIZE@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall ATL::CComControlBase::SendOnDataChange(ATL::CComControlBase *this)
{
  unsigned int v1; // edi
  _QWORD *v3; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( *((_QWORD *)this + 2) )
  {
    v3 = *(_QWORD **)this;
    *(_QWORD *)SecuritySet = 0LL;
    if ( ((int (__fastcall *)(ATL::CComControlBase *, GUID *, BOOL *))v3[1])(this, &IID_IDataObject, SecuritySet) >= 0 )
      v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 48LL))(
             *((_QWORD *)this + 2),
             *(_QWORD *)SecuritySet,
             0LL,
             0LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  }
  return v1;
}
