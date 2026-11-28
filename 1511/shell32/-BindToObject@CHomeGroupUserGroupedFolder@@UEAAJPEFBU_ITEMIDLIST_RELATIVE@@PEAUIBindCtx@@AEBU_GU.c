/*
 * XREFs of ?BindToObject@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18045B8C0
 * Callers:
 *     ?BindToObject@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18045B8C0 (-BindToObject@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 *     ?BindToStorage@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18045BA10 (-BindToStorage@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_G.c)
 * Callees:
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?BindToObject@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18045B8C0 (-BindToObject@CHomeGroupUserGroupedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GU.c)
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ @ 0x18045F0E8 (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CHomeGroupUserGroupedFolder::BindToObject(
        CHomeGroupUserGroupedFolder *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v7; // esi
  _WORD *v8; // rbp
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  struct IBindCtx *v12; // [rsp+48h] [rbp-40h]
  BOOL v13[2]; // [rsp+50h] [rbp-38h] BYREF

  *(_QWORD *)v13 = a2;
  v12 = a3;
  *a5 = 0LL;
  v7 = SHILCloneFirst(a2, (LPITEMIDLIST *)&pv);
  if ( v7 >= 0 )
  {
    v8 = (USHORT *)((char *)&a2->mkid.cb + a2->mkid.cb);
    if ( v8 && *v8 )
    {
      v7 = CHomeGroupUserGroupedFolder::BindToObject(
             this,
             (const struct _ITEMIDLIST_RELATIVE *)pv,
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             (void **)v13);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, _WORD *, struct IBindCtx *, const struct _GUID *, void **))(**(_QWORD **)v13 + 40LL))(
               *(_QWORD *)v13,
               v8,
               v12,
               a4,
               a5);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 16LL))(*(_QWORD *)v13);
      }
    }
    else
    {
      v7 = CHomeGroupUserGroupedFolder::_EnsureDelegateFolder((CHomeGroupUserGroupedFolder *)((char *)this - 24));
      if ( v7 >= 0 )
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IBindCtx *, const struct _GUID *, void **))(**((_QWORD **)this + 14) + 40LL))(
               *((_QWORD *)this + 14),
               *(_QWORD *)v13,
               v12,
               a4,
               a5);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v7;
}
