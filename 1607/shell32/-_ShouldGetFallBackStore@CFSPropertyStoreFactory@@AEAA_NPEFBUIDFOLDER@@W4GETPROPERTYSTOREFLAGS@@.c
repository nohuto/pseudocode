/*
 * XREFs of ?_ShouldGetFallBackStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18014E088
 * Callers:
 *     ?_GetMultiplexDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D974 (-_GetMultiplexDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_t.c)
 *     ?_s_ShouldGetFallBackStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18014EB60 (-_s_ShouldGetFallBackStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTOREF.c)
 * Callees:
 *     ?GetShellFolder@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014D300 (-GetShellFolder@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetHandlerClsidAndFlags@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180172620 (-GetHandlerClsidAndFlags@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@.c)
 *     ?FindLastID@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFAUIDFOLDER@@@Z @ 0x180173030 (-FindLastID@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFAUIDFOLDER@@@Z.c)
 *     ?HandlerName@CFSFolder@@UEAAPEBGAEBU_GUID@@@Z @ 0x18019C3F0 (-HandlerName@CFSFolder@@UEAAPEBGAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CFSPropertyStoreFactory::_ShouldGetFallBackStore(
        CFSPropertyStoreFactory *this,
        const struct IDFOLDER *a2,
        enum GETPROPERTYSTOREFLAGS a3)
{
  CFSPropertyStoreFactory *v4; // rcx
  bool v5; // di
  __int64 (__fastcall *v6)(CFSPropertyStoreFactory *, const struct _GUID *, void **); // rax
  int ShellFolder; // eax
  const struct _ITEMIDLIST_RELATIVE *v8; // rdx
  int (*v9)(CFSFolder *__hidden, const struct _ITEMIDLIST_RELATIVE *, struct IDFOLDER **); // rax
  int LastID; // eax
  CFSFolder *v11; // rbx
  const unsigned __int16 *(__fastcall *v12)(CFSFolder *__hidden, const struct _GUID *); // rax
  const unsigned __int16 *v13; // rax
  const struct _ITEMID_CHILD *v14; // rdx
  const unsigned __int16 *v15; // r8
  int (*v16)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, const unsigned __int16 *, struct _GUID *, enum HANDLERFLAGS *); // rax
  CFSFolder *v18; // [rsp+30h] [rbp-28h] BYREF
  struct IDFOLDER *v19; // [rsp+38h] [rbp-20h] BYREF
  int v20; // [rsp+40h] [rbp-18h] BYREF

  if ( (a3 & 0x401) != 0 )
    return 0;
  v4 = (CFSPropertyStoreFactory *)*((_QWORD *)this + 3);
  v5 = 1;
  v6 = *(__int64 (__fastcall **)(CFSPropertyStoreFactory *, const struct _GUID *, void **))(*(_QWORD *)v4 + 32LL);
  if ( v6 == CFSPropertyStoreFactory::GetShellFolder )
    ShellFolder = CFSPropertyStoreFactory::GetShellFolder(v4, &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d, (void **)&v18);
  else
    ShellFolder = v6(v4, &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d, (void **)&v18);
  if ( ShellFolder >= 0 )
  {
    v8 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 4);
    v9 = *(int (**)(CFSFolder *__hidden, const struct _ITEMIDLIST_RELATIVE *, struct IDFOLDER **))(*(_QWORD *)v18 + 64LL);
    if ( v9 == CFSFolder::FindLastID )
      LastID = CFSFolder::FindLastID(v18, v8, &v19);
    else
      LastID = ((__int64 (__fastcall *)(CFSFolder *, const struct _ITEMIDLIST_RELATIVE *, struct IDFOLDER **))v9)(
                 v18,
                 v8,
                 &v19);
    if ( LastID >= 0 )
    {
      v11 = v18;
      v12 = *(const unsigned __int16 *(__fastcall **)(CFSFolder *__hidden, const struct _GUID *))(*(_QWORD *)v18 + 56LL);
      if ( v12 == CFSFolder::HandlerName )
      {
        v13 = CFSFolder::HandlerName(v18, &IID_IPropertyStore);
      }
      else
      {
        v13 = v12(v18, &IID_IPropertyStore);
        v11 = v18;
      }
      v14 = (const struct _ITEMID_CHILD *)*((_QWORD *)this + 4);
      v15 = v13;
      v16 = *(int (**)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, const unsigned __int16 *, struct _GUID *, enum HANDLERFLAGS *))(*(_QWORD *)v11 + 80LL);
      if ( v16 == CFSFolder::GetHandlerClsidAndFlags )
        CFSFolder::GetHandlerClsidAndFlags(v11, v14, v15, 0LL, (enum HANDLERFLAGS *)&v20);
      else
        ((void (__fastcall *)(CFSFolder *, const struct _ITEMID_CHILD *, const unsigned __int16 *, _QWORD, int *))v16)(
          v11,
          v14,
          v15,
          0LL,
          &v20);
      v5 = (v20 & 0x40FFF0) != 0;
    }
    (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return v5;
}
