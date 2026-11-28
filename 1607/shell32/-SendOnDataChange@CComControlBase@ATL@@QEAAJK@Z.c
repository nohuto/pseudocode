/*
 * XREFs of ?SendOnDataChange@CComControlBase@ATL@@QEAAJK@Z @ 0x1804C20F4
 * Callers:
 *     ?IOleObject_SetExtent@CComControlBase@ATL@@QEAAJKPEAUtagSIZE@@@Z @ 0x1804C0A24 (-IOleObject_SetExtent@CComControlBase@ATL@@QEAAJKPEAUtagSIZE@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComControlBase::SendOnDataChange(ATL::CComControlBase *this)
{
  unsigned int v1; // ebx
  _QWORD *v3; // rax
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( *((_QWORD *)this + 2) )
  {
    v3 = *(_QWORD **)this;
    v5 = 0LL;
    if ( ((int (__fastcall *)(ATL::CComControlBase *, GUID *, __int64 *))v3[1])(this, &IID_IDataObject, &v5) >= 0 )
      v1 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 48LL))(
             *((_QWORD *)this + 2),
             v5,
             0LL,
             0LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
  }
  return v1;
}
