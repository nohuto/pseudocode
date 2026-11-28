/*
 * XREFs of ?_CreateFolderPropertyBag@CFSFolder@@IEAAJKPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18021B2F0
 * Callers:
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18015EFC4 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Init@CFSFolderPropertyBag@@QEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1804217FC (-Init@CFSFolderPropertyBag@@QEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?Release@CFSFolderPropertyBag@@UEAAKXZ @ 0x180422F30 (-Release@CFSFolderPropertyBag@@UEAAKXZ.c)
 */

__int64 __fastcall CFSFolder::_CreateFolderPropertyBag(
        CFSFolder *this,
        int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _GUID *a4,
        void **ppv)
{
  CFSFolderPropertyBag *v9; // rax
  CFSFolderPropertyBag *v10; // rdi
  HRESULT v11; // ebx

  *ppv = 0LL;
  v9 = (CFSFolderPropertyBag *)DirectUI::HAllocAndZero((DirectUI *)0x30);
  v10 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 3) = a2;
    *(_QWORD *)v9 = &CFSFolderPropertyBag::`vftable';
    *((_DWORD *)v9 + 2) = 1;
    *((_QWORD *)v9 + 2) = this;
    (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)this + 8LL))(this);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = CFSFolderPropertyBag::Init(v10, a3);
    if ( v11 >= 0 )
      v11 = QISearch(v10, &`CCallbackPropertyBag::QueryInterface'::`2'::qit, a4, ppv);
    CFSFolderPropertyBag::Release(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
