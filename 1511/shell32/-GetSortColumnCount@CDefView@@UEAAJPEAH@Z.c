/*
 * XREFs of ?GetSortColumnCount@CDefView@@UEAAJPEAH@Z @ 0x1802AB830
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::GetSortColumnCount(CDefView *this, int *a2)
{
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v3 = -2147467261;
  if ( a2 )
  {
    *a2 = 0;
    v4 = *((_QWORD *)this + 162);
    v6 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 80LL))(
           v4,
           &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           &v6);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, a2);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  }
  return (unsigned int)v3;
}
