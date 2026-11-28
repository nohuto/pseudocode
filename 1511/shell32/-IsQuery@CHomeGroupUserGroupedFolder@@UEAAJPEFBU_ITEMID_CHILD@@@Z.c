/*
 * XREFs of ?IsQuery@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18045DD90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045F634 (-_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::IsQuery(
        CHomeGroupUserGroupedFolder *this,
        const struct _ITEMID_CHILD *a2)
{
  int v3; // ebx
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v3 = CHomeGroupUserGroupedFolder::_QueryDelegate(
         (CHomeGroupUserGroupedFolder *)((char *)this - 88),
         &GUID_1af4b01d_4a4a_489c_8f9f_243612300d24,
         &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(void *, const struct _ITEMID_CHILD *))(*(_QWORD *)v5 + 88LL))(v5, a2);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
  return (unsigned int)v3;
}
