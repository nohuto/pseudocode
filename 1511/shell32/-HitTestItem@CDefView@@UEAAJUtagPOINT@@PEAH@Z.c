/*
 * XREFs of ?HitTestItem@CDefView@@UEAAJUtagPOINT@@PEAH@Z @ 0x1802AC260
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::HitTestItem(CDefView *this, struct tagPOINT a2, int *a3)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rsi
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a3 = -1;
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 119);
  if ( v4 )
  {
    v8 = 0LL;
    v6 = (**v4)(v4, &GUID_dee61571_6f83_4a7b_b8c0_ca2ca6f76bf8, &v8);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, struct tagPOINT, int *))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
