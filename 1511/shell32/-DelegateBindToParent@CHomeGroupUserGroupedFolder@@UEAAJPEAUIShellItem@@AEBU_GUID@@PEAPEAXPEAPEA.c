/*
 * XREFs of ?DelegateBindToParent@CHomeGroupUserGroupedFolder@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x18045BCC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18045F634 (-_QueryDelegate@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::DelegateBindToParent(
        CHomeGroupUserGroupedFolder *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4,
        struct IShellItem **a5)
{
  int v8; // ebx
  void *v10; // [rsp+30h] [rbp-48h] BYREF

  *a5 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v10 = 0LL;
  v8 = CHomeGroupUserGroupedFolder::_QueryDelegate(
         (CHomeGroupUserGroupedFolder *)((char *)this - 88),
         &GUID_1af4b01d_4a4a_489c_8f9f_243612300d24,
         &v10);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(void *, struct IShellItem *, const struct _GUID *, void **, struct IShellItem **))(*(_QWORD *)v10 + 24LL))(
           v10,
           a2,
           a3,
           a4,
           a5);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)v8;
}
