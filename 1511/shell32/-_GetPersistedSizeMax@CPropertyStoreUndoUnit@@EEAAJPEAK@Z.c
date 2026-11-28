/*
 * XREFs of ?_GetPersistedSizeMax@CPropertyStoreUndoUnit@@EEAAJPEAK@Z @ 0x180289D30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyStoreUndoUnit::_GetPersistedSizeMax(CPropertyStoreUndoUnit *this, unsigned int *a2)
{
  int v3; // edi
  __int64 v4; // rbx
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdi
  int v6; // eax
  void *v7; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
  {
    *a2 = 0;
    v4 = 0LL;
    v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 7);
    v11 = 0LL;
    if ( v5 )
    {
      v6 = (**v5)(v5, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v11);
      v4 = v11;
      v3 = v6;
    }
    else
    {
      v3 = -2147467259;
    }
    if ( v3 >= 0 )
    {
      pv = 0LL;
      v3 = (*(__int64 (__fastcall **)(__int64, LPVOID *, int *))(*(_QWORD *)v4 + 40LL))(v4, &pv, &v10);
      if ( v3 >= 0 )
        *a2 = v10 + 8;
      v7 = pv;
      pv = 0LL;
      CoTaskMemFree(v7);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return (unsigned int)v3;
}
