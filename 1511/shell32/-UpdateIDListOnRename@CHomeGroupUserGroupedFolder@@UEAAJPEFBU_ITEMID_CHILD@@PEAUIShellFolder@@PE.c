/*
 * XREFs of ?UpdateIDListOnRename@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIShellFolder@@PEBU2@PEAPEAU2@@Z @ 0x18045E640
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045F634 (-_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::UpdateIDListOnRename(
        CHomeGroupUserGroupedFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct IShellFolder *a3,
        const struct _ITEMID_CHILD *a4,
        struct _ITEMID_CHILD **a5)
{
  int v8; // ebx
  void *v10; // [rsp+30h] [rbp-48h] BYREF

  v10 = 0LL;
  *a5 = 0LL;
  v8 = CHomeGroupUserGroupedFolder::_QueryDelegate(
         (CHomeGroupUserGroupedFolder *)((char *)this - 88),
         &GUID_1af4b01d_4a4a_489c_8f9f_243612300d24,
         &v10);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(void *, const struct _ITEMID_CHILD *, struct IShellFolder *, const struct _ITEMID_CHILD *, struct _ITEMID_CHILD **))(*(_QWORD *)v10 + 48LL))(
           v10,
           a2,
           a3,
           a4,
           a5);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)v8;
}
