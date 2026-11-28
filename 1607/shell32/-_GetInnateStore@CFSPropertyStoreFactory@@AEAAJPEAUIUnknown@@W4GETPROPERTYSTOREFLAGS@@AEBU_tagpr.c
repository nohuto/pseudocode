/*
 * XREFs of ?_GetInnateStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18014DEE4
 * Callers:
 *     ?_s_GetInnateStore@CFSPropertyStoreFactory@@CAJPEAV1@PEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x180195810 (-_s_GetInnateStore@CFSPropertyStoreFactory@@CAJPEAV1@PEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?GetShellFolder@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014D300 (-GetShellFolder@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CFSFolderPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GETPROPERTYSTOREFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18014EA3C (-CFSFolderPropertyStore_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@W4HANDLERFLAGS@@W4GET.c)
 *     ?GetHandlerClsidAndFlags@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180172620 (-GetHandlerClsidAndFlags@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@.c)
 *     ?HandlerName@CFSFolder@@UEAAPEBGAEBU_GUID@@@Z @ 0x18019C3F0 (-HandlerName@CFSFolder@@UEAAPEBGAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_GetInnateStore(
        CFSPropertyStoreFactory *this,
        struct IUnknown *a2,
        unsigned int a3,
        const struct _tagpropertykey *a4,
        struct IUnknown **a5)
{
  CFSPropertyStoreFactory *v7; // rcx
  __int64 (__fastcall *v8)(CFSPropertyStoreFactory *, const struct _GUID *, void **); // rax
  int ShellFolder; // eax
  __int64 v10; // rcx
  unsigned int Instance; // ebx
  CFSFolder *v12; // rbx
  const unsigned __int16 *(__fastcall *v13)(CFSFolder *__hidden, const struct _GUID *); // rax
  const unsigned __int16 *v14; // rax
  const struct _ITEMID_CHILD *v15; // rdx
  const unsigned __int16 *v16; // r8
  int (*v17)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, const unsigned __int16 *, struct _GUID *, enum HANDLERFLAGS *); // rax
  CFSFolder *v19; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v20; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor((__int64)this, &FilePropertyStoreFactory_GetInnateStore_Start);
  *a5 = 0LL;
  v7 = (CFSPropertyStoreFactory *)*((_QWORD *)this + 3);
  v8 = *(__int64 (__fastcall **)(CFSPropertyStoreFactory *, const struct _GUID *, void **))(*(_QWORD *)v7 + 32LL);
  if ( v8 == CFSPropertyStoreFactory::GetShellFolder )
    ShellFolder = CFSPropertyStoreFactory::GetShellFolder(v7, &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d, (void **)&v19);
  else
    ShellFolder = ((__int64 (__fastcall *)(CFSPropertyStoreFactory *, GUID *, CFSFolder **, const struct _tagpropertykey *))v8)(
                    v7,
                    &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
                    &v19,
                    a4);
  Instance = ShellFolder;
  if ( ShellFolder >= 0 )
  {
    v12 = v19;
    v13 = *(const unsigned __int16 *(__fastcall **)(CFSFolder *__hidden, const struct _GUID *))(*(_QWORD *)v19 + 56LL);
    if ( v13 == CFSFolder::HandlerName )
    {
      v14 = CFSFolder::HandlerName(v19, &IID_IPropertyStore);
    }
    else
    {
      v14 = v13(v19, &IID_IPropertyStore);
      v12 = v19;
    }
    v15 = (const struct _ITEMID_CHILD *)*((_QWORD *)this + 4);
    v16 = v14;
    v17 = *(int (**)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, const unsigned __int16 *, struct _GUID *, enum HANDLERFLAGS *))(*(_QWORD *)v12 + 80LL);
    if ( v17 == CFSFolder::GetHandlerClsidAndFlags )
      CFSFolder::GetHandlerClsidAndFlags(v12, v15, v16, 0LL, (enum HANDLERFLAGS *)&v20);
    else
      ((void (__fastcall *)(CFSFolder *, const struct _ITEMID_CHILD *, const unsigned __int16 *, _QWORD, unsigned int *))v17)(
        v12,
        v15,
        v16,
        0LL,
        &v20);
    Instance = CFSFolderPropertyStore_CreateInstance(*((_QWORD *)this + 3), v20, a3, *((_QWORD *)this + 4));
    (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    TemplateEventDescriptor(v10, &FilePropertyStoreFactory_GetInnateStore_Stop);
  return Instance;
}
