/*
 * XREFs of SHSetPropertyFilter @ 0x180502EE8
 * Callers:
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z @ 0x1802B8E14 (-_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_.c)
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803373E8 (-_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z @ 0x180501654 (-_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFil.c)
 *     ModifyOrRemoveFilterByIndex @ 0x18050220C (ModifyOrRemoveFilterByIndex.c)
 *     SHCreateFilteredIDList @ 0x1805025F4 (SHCreateFilteredIDList.c)
 */

__int64 __fastcall SHSetPropertyFilter(
        struct _ITEMIDLIST_RELATIVE *Src,
        const struct _tagpropertykey *a2,
        __int64 a3,
        LPCITEMIDLIST *a4)
{
  int v8; // esi
  __int64 v9; // rdx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF
  IShellFolder *psf; // [rsp+78h] [rbp+20h] BYREF

  v12 = a3;
  *a4 = 0LL;
  if ( (int)_GetPropertyFilterFromIDList(Src, a2, (unsigned int *)&psf, 0LL) >= 0 )
    return (unsigned int)ModifyOrRemoveFilterByIndex(Src, (unsigned int)psf, a3, a4);
  if ( !a3 )
    return (unsigned int)SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)a4);
  v8 = SHBindToObject(0LL, (LPCITEMIDLIST)Src, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)SecuritySet);
  if ( v8 >= 0 )
  {
    v8 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IShellFolder **))SecuritySet)(
           *(_QWORD *)SecuritySet,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &psf);
    if ( v8 >= 0 )
    {
      v8 = SHCreateFilteredIDList(psf, v9, (__int64)&v12, 1, (struct _ITEMIDLIST_ABSOLUTE **)a4);
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)v8;
}
