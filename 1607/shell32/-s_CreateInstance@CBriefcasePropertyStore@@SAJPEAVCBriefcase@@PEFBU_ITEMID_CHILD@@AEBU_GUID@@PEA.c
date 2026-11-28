/*
 * XREFs of ?s_CreateInstance@CBriefcasePropertyStore@@SAJPEAVCBriefcase@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DE718
 * Callers:
 *     ?GetPropertyStoreForKeys@CBriefcasePropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180253B80 (-GetPropertyStoreForKeys@CBriefcasePropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERT.c)
 *     ?GetPropertyStore@CBriefcasePropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DD3B0 (-GetPropertyStore@CBriefcasePropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AE.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Release@CBriefcasePropertyStore@@UEAAKXZ @ 0x1803DE170 (-Release@CBriefcasePropertyStore@@UEAAKXZ.c)
 *     ?_EnsureBriefcaseStorage@CBriefcase@@AEAAJPEAUHWND__@@@Z @ 0x1803DE384 (-_EnsureBriefcaseStorage@CBriefcase@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CBriefcasePropertyStore::s_CreateInstance(
        struct CBriefcase *a1,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  struct _ITEMID_CHILD **v8; // rax
  struct _ITEMID_CHILD **v9; // rbx
  HRESULT v10; // edi

  *a4 = 0LL;
  v8 = (struct _ITEMID_CHILD **)DirectUI::HAllocAndZero((DirectUI *)0x30);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 10) = 0;
    *v8 = (struct _ITEMID_CHILD *)&CBriefcasePropertyStore::`vftable'{for `IPropertyStore'};
    v8[1] = (struct _ITEMID_CHILD *)&CBriefcasePropertyStore::`vftable'{for `IObjectWithClassIdentity'};
    *((_DWORD *)v8 + 4) = 1;
    v8[3] = a1;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 3) + 8LL))(*((_QWORD *)a1 + 3));
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = SHILCloneFirst(a2, v9 + 4);
    if ( v10 >= 0 )
    {
      v10 = CBriefcase::_EnsureBriefcaseStorage(v9[3], 0LL);
      if ( v10 >= 0 )
        *((_DWORD *)v9 + 10) = 1;
    }
    if ( v10 >= 0 )
      v10 = QISearch(v9, &stru_1805A9968, a3, a4);
    CBriefcasePropertyStore::Release((CBriefcasePropertyStore *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
