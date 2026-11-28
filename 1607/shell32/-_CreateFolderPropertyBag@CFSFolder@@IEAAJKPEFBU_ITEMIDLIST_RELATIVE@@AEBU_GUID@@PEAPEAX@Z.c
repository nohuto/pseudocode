/*
 * XREFs of ?_CreateFolderPropertyBag@CFSFolder@@IEAAJKPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180257EC8
 * Callers:
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18019D414 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Init@CFSFolderPropertyBag@@QEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18043C27C (-Init@CFSFolderPropertyBag@@QEAAJPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?Release@CFSFolderPropertyBag@@UEAAKXZ @ 0x18043D1E0 (-Release@CFSFolderPropertyBag@@UEAAKXZ.c)
 */

__int64 __fastcall CFSFolder::_CreateFolderPropertyBag(
        CFSFolder *this,
        int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _GUID *a4,
        void **ppv)
{
  CFSFolderPropertyBag *v9; // rax
  CFSFolderPropertyBag *v10; // rbx
  HRESULT v11; // edi

  *ppv = 0LL;
  v9 = (CFSFolderPropertyBag *)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&TLV::nothrow);
  v10 = v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 2) = this;
    *(_QWORD *)v9 = &CFSFolderPropertyBag::`vftable';
    *((_DWORD *)v9 + 2) = 1;
    *((_DWORD *)v9 + 3) = a2;
    *((_QWORD *)v9 + 3) = 0LL;
    *((_QWORD *)v9 + 4) = 0LL;
    *((_QWORD *)v9 + 5) = 0LL;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 2) + 8LL))(*((_QWORD *)v9 + 2));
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
