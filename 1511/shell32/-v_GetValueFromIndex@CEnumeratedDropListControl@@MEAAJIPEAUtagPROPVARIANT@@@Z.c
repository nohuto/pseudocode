/*
 * XREFs of ?v_GetValueFromIndex@CEnumeratedDropListControl@@MEAAJIPEAUtagPROPVARIANT@@@Z @ 0x18032D250
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AEAAJXZ @ 0x18032A87C (-_EnsurePropEnumTypeList@CEnumeratedDropListControl@@AEAAJXZ.c)
 */

__int64 __fastcall CEnumeratedDropListControl::v_GetValueFromIndex(
        CEnumeratedDropListControl *this,
        unsigned int a2,
        struct tagPROPVARIANT *a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  v6 = CEnumeratedDropListControl::_EnsurePropEnumTypeList(this);
  if ( v6 >= 0 )
  {
    v7 = *((_QWORD *)this + 46);
    v9 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 32LL))(
           v7,
           a2,
           &GUID_11e1fbf9_2d56_4a6b_8db3_7cd193a471f2,
           &v9);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, struct tagPROPVARIANT *))(*(_QWORD *)v9 + 32LL))(v9, a3);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  }
  return (unsigned int)v6;
}
