/*
 * XREFs of ?_GetPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18014E6C8
 * Callers:
 *     ?GetPropertyStore@CFSPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18014E3F0 (-GetPropertyStore@CFSPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID.c)
 *     ?GetPropertyStoreForKeys@CFSPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18014E4C0 (-GetPropertyStoreForKeys@CFSPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREF.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?_GetMultiplexPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D6D4 (-_GetMultiplexPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagprope.c)
 *     ?_GetMultiplexDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D974 (-_GetMultiplexDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_t.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_GetPropertyStore(
        CFSPropertyStoreFactory *this,
        enum GETPROPERTYSTOREFLAGS a2,
        struct _tagpropertykey *a3,
        struct IUnknown *a4,
        const struct _GUID *a5,
        void **a6)
{
  enum GETPROPERTYSTOREFLAGS v8; // ebx
  unsigned int MultiplexDelayedPropertyStore; // eax
  unsigned int v11; // ebx
  IShellFolder *v12; // rcx
  IShellFolder *psf; // [rsp+30h] [rbp-48h] BYREF

  psf = 0LL;
  v8 = a2;
  *a6 = 0LL;
  if ( (a2 & 0xFFFFF800) != 0 && a2 != -2147483646 )
    goto LABEL_18;
  if ( (a2 & 2) != 0 && (a2 & 0x400) == 0 )
    v8 = a2 | 1;
  if ( (v8 & 8) != 0 )
    v8 &= ~0x20u;
  if ( (v8 & 1) != 0 && (v8 & 0x408) != 0
    || (v8 & 8) != 0 && (v8 & 0x400) != 0
    || (v8 & 2) != 0 && (v8 & 0x40) != 0
    || (v8 & 3) != 0 && (v8 & 0x20) != 0 )
  {
LABEL_18:
    v11 = -2147024809;
  }
  else if ( (v8 & 2) != 0
         && (*(int (__fastcall **)(_QWORD, GUID *, IShellFolder **))(**((_QWORD **)this + 3) + 32LL))(
              *((_QWORD *)this + 3),
              &GUID_000214e6_0000_0000_c000_000000000046,
              &psf) >= 0
         && (unsigned int)SHGetAttributesWithBindCtx(
                            psf,
                            *((const struct _ITEMIDLIST_RELATIVE **)this + 4),
                            (struct IBindCtx *)a3,
                            0x40000) )
  {
    v11 = -2147287035;
  }
  else
  {
    if ( (v8 & 0x20) != 0 )
      MultiplexDelayedPropertyStore = CFSPropertyStoreFactory::_GetMultiplexDelayedPropertyStore(
                                        (IDelayedPropertyStoreFactory *)this,
                                        (GETPROPERTYSTOREFLAGS)(v8 & 0xFFFFFFDF),
                                        a3,
                                        a5,
                                        a6);
    else
      MultiplexDelayedPropertyStore = CFSPropertyStoreFactory::_GetMultiplexPropertyStore(this, v8, a3, a4, a5, a6);
    v11 = MultiplexDelayedPropertyStore;
  }
  v12 = psf;
  psf = 0LL;
  if ( v12 )
    ((void (__fastcall *)(IShellFolder *))v12->lpVtbl->Release)(v12);
  return v11;
}
