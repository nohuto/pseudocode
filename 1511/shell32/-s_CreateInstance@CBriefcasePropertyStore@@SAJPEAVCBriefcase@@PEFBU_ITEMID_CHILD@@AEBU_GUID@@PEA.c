/*
 * XREFs of ?s_CreateInstance@CBriefcasePropertyStore@@SAJPEAVCBriefcase@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F9B44
 * Callers:
 *     ?GetPropertyStore@CBriefcasePropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F8580 (-GetPropertyStore@CBriefcasePropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AE.c)
 *     ?GetPropertyStoreForKeys@CBriefcasePropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F86C0 (-GetPropertyStoreForKeys@CBriefcasePropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERT.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ??0CBriefcasePropertyStore@@AEAA@PEAVCBriefcase@@@Z @ 0x1802F77F4 (--0CBriefcasePropertyStore@@AEAA@PEAVCBriefcase@@@Z.c)
 *     ?Release@CBriefcasePropertyStore@@UEAAKXZ @ 0x1802F9530 (-Release@CBriefcasePropertyStore@@UEAAKXZ.c)
 *     ?_EnsureBriefcaseStorage@CBriefcase@@AEAAJPEAUHWND__@@@Z @ 0x1802F9758 (-_EnsureBriefcaseStorage@CBriefcase@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CBriefcasePropertyStore::s_CreateInstance(
        struct CBriefcase *a1,
        const ITEMIDLIST *a2,
        const struct _GUID *a3,
        void **a4)
{
  CBriefcasePropertyStore *v8; // rax
  CBriefcasePropertyStore *v9; // rdi
  int v10; // ebx

  *a4 = 0LL;
  v8 = (CBriefcasePropertyStore *)DirectUI::HAllocAndZero((DirectUI *)0x30);
  if ( v8 )
    v9 = CBriefcasePropertyStore::CBriefcasePropertyStore(v8, a1);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = SHILCloneFirst(a2, (LPITEMIDLIST *)v9 + 4);
    if ( v10 >= 0 )
    {
      v10 = CBriefcase::_EnsureBriefcaseStorage(*((CBriefcase **)v9 + 3), 0LL);
      if ( v10 >= 0 )
        *((_DWORD *)v9 + 10) = 1;
    }
    if ( v10 >= 0 )
      v10 = QISearch(v9, &stru_18061B4E0, a3, a4);
    CBriefcasePropertyStore::Release(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
