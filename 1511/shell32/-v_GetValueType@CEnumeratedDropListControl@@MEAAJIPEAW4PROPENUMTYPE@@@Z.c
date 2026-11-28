/*
 * XREFs of ?v_GetValueType@CEnumeratedDropListControl@@MEAAJIPEAW4PROPENUMTYPE@@@Z @ 0x18032D300
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CEnumeratedDropListControl::v_GetValueType(
        CEnumeratedDropListControl *this,
        unsigned int a2,
        enum PROPENUMTYPE *a3)
{
  __int64 v3; // rdi
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v3 = *((_QWORD *)this + 46);
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v3 + 32LL))(
         v3,
         a2,
         &GUID_11e1fbf9_2d56_4a6b_8db3_7cd193a471f2,
         &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, enum PROPENUMTYPE *))(*(_QWORD *)v7 + 24LL))(v7, a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  return (unsigned int)v5;
}
