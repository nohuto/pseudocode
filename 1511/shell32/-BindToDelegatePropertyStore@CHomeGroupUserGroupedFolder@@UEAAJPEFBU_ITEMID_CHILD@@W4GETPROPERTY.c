/*
 * XREFs of ?BindToDelegatePropertyStore@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMID_CHILD@@W4GETPROPERTYSTOREFLAGS@@PEAPEAUIPropertyStore@@@Z @ 0x18045B820
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045F634 (-_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::BindToDelegatePropertyStore(
        CHomeGroupUserGroupedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct IPropertyStore **a4)
{
  int v7; // ebx
  void *v9; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v9 = 0LL;
  v7 = CHomeGroupUserGroupedFolder::_QueryDelegate(
         (CHomeGroupUserGroupedFolder *)((char *)this - 88),
         &GUID_1af4b01d_4a4a_489c_8f9f_243612300d24,
         &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(void *, const struct _ITEMID_CHILD *, _QWORD, struct IPropertyStore **))(*(_QWORD *)v9 + 64LL))(
           v9,
           a2,
           a3,
           a4);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  return (unsigned int)v7;
}
