/*
 * XREFs of ?_GetPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18049D208
 * Callers:
 *     ?GetPropertyStore@CFSPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18049C3B0 (-GetPropertyStore@CFSPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID.c)
 *     ?GetPropertyStoreForKeys@CFSPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18049C3E0 (-GetPropertyStoreForKeys@CFSPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREF.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetMultiplexDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18049CE74 (-_GetMultiplexDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_t.c)
 *     ?_GetMultiplexPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18049CFD8 (-_GetMultiplexPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagprope.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_GetPropertyStore(
        IDelayedPropertyStoreFactory *this,
        enum GETPROPERTYSTOREFLAGS a2,
        struct _tagpropertykey *a3,
        struct IUnknown *a4,
        const struct _GUID *a5,
        void **a6)
{
  enum GETPROPERTYSTOREFLAGS v8; // esi
  unsigned int v10; // ebx
  const ITEMIDLIST *lpVtbl; // rdx
  unsigned int MultiplexDelayedPropertyStore; // eax
  unsigned int v14; // [rsp+30h] [rbp-68h] BYREF
  struct IShellFolder *v15; // [rsp+38h] [rbp-60h] BYREF

  v15 = 0LL;
  v8 = a2;
  *a6 = 0LL;
  if ( (a2 & 0xFFFFF800) != 0 && a2 != -2147483646 )
    goto LABEL_16;
  if ( (a2 & 2) != 0 && (a2 & 0x400) == 0 )
    v8 = a2 | 1;
  if ( (v8 & 8) != 0 )
    v8 &= ~0x20u;
  if ( (v8 & 1) != 0 && (v8 & 0x408) != 0
    || (v8 & 8) != 0 && (v8 & 0x400) != 0
    || (v8 & 2) != 0 && (v8 & 0x40) != 0
    || (v8 & 3) != 0 && (v8 & 0x20) != 0 )
  {
LABEL_16:
    v10 = -2147024809;
  }
  else if ( (v8 & 2) != 0
         && (*((int (__fastcall **)(struct IDelayedPropertyStoreFactoryVtbl *, GUID *, struct IShellFolder **))this[3].lpVtbl->QueryInterface
             + 4))(
              this[3].lpVtbl,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &v15) >= 0
         && (lpVtbl = (const ITEMIDLIST *)this[4].lpVtbl,
             v14 = 0,
             _GetAttributesFromFolderAndIDList(v15, lpVtbl, (struct IBindCtx *)a3, 0x40000, &v14),
             v14) )
  {
    v10 = -2147287035;
  }
  else
  {
    if ( (v8 & 0x20) != 0 )
      MultiplexDelayedPropertyStore = CFSPropertyStoreFactory::_GetMultiplexDelayedPropertyStore(
                                        this,
                                        (enum GETPROPERTYSTOREFLAGS)(v8 & 0xFFFFFFDF),
                                        a3,
                                        a5,
                                        a6);
    else
      MultiplexDelayedPropertyStore = CFSPropertyStoreFactory::_GetMultiplexPropertyStore(
                                        (CFSPropertyStoreFactory *)this,
                                        v8,
                                        a3,
                                        a4,
                                        a5,
                                        a6);
    v10 = MultiplexDelayedPropertyStore;
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)&v15);
  return v10;
}
