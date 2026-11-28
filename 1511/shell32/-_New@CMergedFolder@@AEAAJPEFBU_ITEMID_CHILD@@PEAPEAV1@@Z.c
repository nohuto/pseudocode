/*
 * XREFs of ?_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z @ 0x1802F6A88
 * Callers:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F05F0 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011168C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x1802F66B8 (-_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CMergedFolder::_New(const ITEMIDLIST **this, const ITEMIDLIST *a2, struct CMergedFolder **a3)
{
  int v6; // esi
  const ITEMIDLIST *v7; // rcx

  *a3 = 0LL;
  if ( (unsigned int)CMergedFolder::_IsFolder((CMergedFolder *)this, (const struct _ITEMID_CHILD *)a2) )
  {
    v6 = (*(__int64 (__fastcall **)(const ITEMIDLIST **, struct CMergedFolder **))((char *)&(*this)[61].mkid.cb + 1))(
           this,
           a3);
    if ( v6 >= 0 )
    {
      v7 = this[11];
      if ( v7 )
      {
        v6 = SHILCombine(v7, a2, (struct _ITEMIDLIST_ABSOLUTE **)*a3 + 11);
        if ( v6 < 0 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 16LL))(*a3);
          *a3 = 0LL;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return (unsigned int)v6;
}
