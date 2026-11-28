/*
 * XREFs of ?FoundItem@CLibraryPropHandler@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804D7F60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CLibraryPropHandler::FoundItem(RTL_SRWLOCK *this, struct IShellFolder *a2, const ITEMIDLIST *a3)
{
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-30h] BYREF

  if ( SHCreateItemWithParent(0LL, a2, a3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)SecuritySet) >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, const PROPERTYKEY *, __int64 *))(**(_QWORD **)SecuritySet + 152LL))(
           *(_QWORD *)SecuritySet,
           &PKEY_Size,
           &v6) >= 0
      && v6 )
    {
      AcquireSRWLockExclusive(this + 73);
      this[2].Ptr = (char *)this[2].Ptr + v6;
      ReleaseSRWLockExclusive(this + 73);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return 0LL;
}
