/*
 * XREFs of ?GetColumnPropertyList@CHomeGroupUserGroupedViewCB@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045C120
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CHomeGroupUserGroupedViewCB::GetColumnPropertyList(
        CHomeGroupUserGroupedViewCB *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rdi
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 8);
  v8 = 0LL;
  v6 = (**v4)(v4, &GUID_ae8c987d_8797_4ed3_be72_2a47dd938db0, &v8);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, void **))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  return (unsigned int)v6;
}
