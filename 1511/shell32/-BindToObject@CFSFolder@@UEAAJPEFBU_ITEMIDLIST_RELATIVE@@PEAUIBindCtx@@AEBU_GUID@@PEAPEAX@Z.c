/*
 * XREFs of ?BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800968B0
 * Callers:
 *     ?BindToObject@CBriefcase@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F7CD0 (-BindToObject@CBriefcase@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CBriefcasePropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802F89C0 (-Initialize@CBriefcasePropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?_GetJunctionForBind@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEFAU2@PEAPEFBU2@@Z @ 0x180096E38 (-_GetJunctionForBind@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEFAU2@PEAPEFBU2@@.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_NeverProvidedOnNonAliasedLocation@@YA_NAEBU_GUID@@@Z @ 0x1800DDA48 (-_NeverProvidedOnNonAliasedLocation@@YA_NAEBU_GUID@@@Z.c)
 *     ?_NeverProvided@@YA_NAEBU_GUID@@@Z @ 0x180118AFC (-_NeverProvided@@YA_NAEBU_GUID@@@Z.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18015FD64 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::BindToObject(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  const struct _GUID *v9; // rcx
  CFSFolder *v10; // rbx
  int JunctionForBind; // eax
  int v12; // esi
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  struct _ITEMIDLIST_RELATIVE *v15; // [rsp+38h] [rbp-50h] BYREF
  BOOL v16[2]; // [rsp+40h] [rbp-48h] BYREF

  if ( !(unsigned int)IsAppCompatModeEnabled(14LL) )
    *a5 = 0LL;
  if ( _NeverProvided(a4) || !*((_BYTE *)this + 492) && _NeverProvidedOnNonAliasedLocation(v9) )
  {
    return (unsigned int)-2147467262;
  }
  else
  {
    v10 = (CFSFolder *)((char *)this - 48);
    JunctionForBind = CFSFolder::_GetJunctionForBind(v10, a2, a4, (struct _ITEMIDLIST_RELATIVE **)&pv, &v15);
    v12 = JunctionForBind;
    if ( JunctionForBind >= 0 )
    {
      if ( JunctionForBind )
      {
        return (unsigned int)CFSFolder::_Bind(v10, a3, (const struct _ITEMIDLIST_RELATIVE *)pv, a4, a5);
      }
      else
      {
        v12 = CFSFolder::_Bind(
                v10,
                a3,
                (const struct _ITEMIDLIST_RELATIVE *)pv,
                &GUID_000214e6_0000_0000_c000_000000000046,
                (void **)v16);
        if ( v12 >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD, struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))(**(_QWORD **)v16 + 40LL))(
                  *(_QWORD *)v16,
                  v15,
                  a3,
                  a4,
                  a5);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 16LL))(*(_QWORD *)v16);
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v12;
}
