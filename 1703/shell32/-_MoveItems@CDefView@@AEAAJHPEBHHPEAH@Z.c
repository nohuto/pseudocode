/*
 * XREFs of ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z @ 0x1801D19B4
 * Callers:
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1800F60D0 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z @ 0x1801C4A20 (-MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801D40F4 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003EB80 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_MoveItems(CDefView *this, unsigned int a2, const int *a3, unsigned int a4, int *a5)
{
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF

  v11 = 0LL;
  v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 154))(
         *((_QWORD *)this + 154),
         &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
         &v11);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const int *, _QWORD, int *))(*(_QWORD *)v11 + 96LL))(
           v11,
           a2,
           a3,
           a4,
           a5);
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 163) + 88LL))(*((_QWORD *)this + 163), 0LL);
      CDefView::_FireEvent(this, 210, 0LL);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  return (unsigned int)v9;
}
