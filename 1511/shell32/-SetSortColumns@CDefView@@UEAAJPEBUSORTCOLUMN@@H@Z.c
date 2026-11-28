/*
 * XREFs of ?SetSortColumns@CDefView@@UEAAJPEBUSORTCOLUMN@@H@Z @ 0x1802B0000
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::SetSortColumns(CDefView *this, const struct SORTCOLUMN *a2, __int64 a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = CreateSortColumnArray(0LL, a2, a3, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, &v6);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 162) + 88LL))(*((_QWORD *)this + 162), v6);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
  return (unsigned int)v4;
}
