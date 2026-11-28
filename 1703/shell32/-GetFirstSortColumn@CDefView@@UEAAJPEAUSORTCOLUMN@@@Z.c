/*
 * XREFs of ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x1801C12F0
 * Callers:
 *     ?_GetFirstSortColumnIndex@CDefView@@AEAAJPEAIPEAH@Z @ 0x1801CEE78 (-_GetFirstSortColumnIndex@CDefView@@AEAAJPEAIPEAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x1801D1560 (-_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z.c)
 */

__int64 __fastcall CDefView::GetFirstSortColumn(CDefView *this, struct SORTCOLUMN *a2)
{
  int v4; // ebx
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = 0LL;
  *(_QWORD *)&a2->propkey.fmtid.Data1 = 0LL;
  *(_QWORD *)a2->propkey.fmtid.Data4 = 0LL;
  *(_QWORD *)&a2->propkey.pid = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 113) + 80LL))(
         *((_QWORD *)this + 113),
         &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
         &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct SORTCOLUMN *))(*(_QWORD *)v7 + 32LL))(v7, 0LL, a2);
    if ( v4 >= 0 )
    {
      if ( (unsigned int)CDefView::_IsGroupedAndSortedByItemDateSpecialCase((CDefView *)((char *)this - 400), &v6) )
        a2->direction = v6 != 0 ? 1 : -1;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  return (unsigned int)v4;
}
