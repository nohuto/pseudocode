/*
 * XREFs of ?s_CreateInstance@CBriefcasePropertyStoreFactory@@SAJPEAVCBriefcase@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DE80C
 * Callers:
 *     ?BindToObject@CBriefcase@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DCDD0 (-BindToObject@CBriefcase@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@CBriefcasePropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803DD5CC (-Initialize@CBriefcasePropertyStoreFactory@@AEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?Release@CBriefcasePropertyStoreFactory@@UEAAKXZ @ 0x1803DE1A0 (-Release@CBriefcasePropertyStoreFactory@@UEAAKXZ.c)
 */

__int64 __fastcall CBriefcasePropertyStoreFactory::s_CreateInstance(
        struct CBriefcase *a1,
        struct IBindCtx *a2,
        const struct _ITEMID_CHILD *a3,
        const struct _GUID *a4,
        void **ppv)
{
  CBriefcasePropertyStoreFactory *v9; // rax
  CBriefcasePropertyStoreFactory *v10; // rbx
  int v11; // edi

  *ppv = 0LL;
  v9 = (CBriefcasePropertyStoreFactory *)DirectUI::HAllocAndZero((DirectUI *)0x28);
  v10 = v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 2) = 0LL;
    *((_QWORD *)v9 + 4) = 0LL;
    *(_QWORD *)v9 = &CBriefcasePropertyStoreFactory::`vftable';
    *((_DWORD *)v9 + 2) = 1;
    *((_QWORD *)v9 + 3) = a1;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 3) + 8LL))(*((_QWORD *)a1 + 3));
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = CBriefcasePropertyStoreFactory::Initialize(v10, a2, a3);
    if ( v11 >= 0 )
      v11 = QISearch(v10, &`CDelegatePropStoreFactory::QueryInterface'::`2'::qit, a4, ppv);
    CBriefcasePropertyStoreFactory::Release(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
