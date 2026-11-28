/*
 * XREFs of ?_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@KAEBU_GUID@@PEAPEAX@Z @ 0x18014DB08
 * Callers:
 *     ?GetPropertyStoreForKeys@CFSPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18014E4C0 (-GetPropertyStoreForKeys@CFSPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREF.c)
 *     ?GetDelayedPropertyStore@CFSPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801A0710 (-GetDelayedPropertyStore@CFSPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@KAEBU_GUID@@PEAP.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?GetShellFolder@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014D300 (-GetShellFolder@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18014D514 (-_GetFileStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagprop.c)
 *     ?GetHandlerClsidAndFlags@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180172620 (-GetHandlerClsidAndFlags@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@.c)
 *     ?HandlerName@CFSFolder@@UEAAPEBGAEBU_GUID@@@Z @ 0x18019C3F0 (-HandlerName@CFSFolder@@UEAAPEBGAEBU_GUID@@@Z.c)
 *     ?Release@CFSFolderPropertyStoreBase@@UEAAKXZ @ 0x1801A06A0 (-Release@CFSFolderPropertyStoreBase@@UEAAKXZ.c)
 *     ?QueryInterface@CFSFolderPropertyStoreBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A06F0 (-QueryInterface@CFSFolderPropertyStoreBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetFallBackStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x180259E5C (-_GetFallBackStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tag.c)
 *     ?_GetExtrinsicStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x180259ED0 (-_GetExtrinsicStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_ta.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_GetDelayedPropertyStore(
        CFSPropertyStoreFactory **this,
        struct IUnknown *a2,
        const struct _tagpropertykey *a3,
        int a4,
        struct _GUID *a5,
        void **a6)
{
  void **v6; // rbx
  const struct _GUID *v7; // r15
  int v8; // r14d
  HRESULT v10; // edi
  CFSPropertyStoreFactory *v11; // rcx
  __int64 (__fastcall *v12)(CFSPropertyStoreFactory *, const struct _GUID *, void **); // rax
  int ShellFolder; // eax
  __int64 v14; // rcx
  CFSFolder *v15; // rbx
  const unsigned __int16 *(__fastcall *v16)(CFSFolder *__hidden, const struct _GUID *); // rax
  const unsigned __int16 *v17; // rax
  const struct _ITEMID_CHILD *v18; // rdx
  const unsigned __int16 *v19; // r8
  int (*v20)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, const unsigned __int16 *, struct _GUID *, enum HANDLERFLAGS *); // rax
  CFSPropertyStoreFactory *v21; // rbx
  int v22; // r13d
  CFSPropertyStoreFactory *v23; // r12
  CFSFolderPropertyStoreBase *v24; // rax
  CFSFolderPropertyStoreBase *v25; // rsi
  char *v26; // r15
  size_t v27; // rbx
  size_t v28; // r13
  __int64 (__fastcall *v29)(CFSFolderPropertyStoreBase *__hidden, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  unsigned int (__fastcall *v31)(CFSFolderPropertyStoreBase *__hidden); // rax
  DWORD v32; // edx
  __int64 (__fastcall *v33)(CFSFolderPropertyStoreBase *__hidden, const struct _GUID *, void **); // rax
  HRESULT v34; // eax
  void (*v35)(void); // rax
  void (*Release)(void); // rax
  int v38; // r9d
  HRESULT ExtrinsicStore; // eax
  const struct _tagpropertykey *v40; // r9
  int v41; // [rsp+30h] [rbp-50h]
  CFSPropertyStoreFactory *v42; // [rsp+38h] [rbp-48h]
  IUnknown *punk; // [rsp+48h] [rbp-38h] BYREF
  void *ppv; // [rsp+50h] [rbp-30h] BYREF
  CFSFolder *v45; // [rsp+58h] [rbp-28h] BYREF
  LPMALLOC ppMalloc; // [rsp+60h] [rbp-20h] BYREF
  int v47; // [rsp+68h] [rbp-18h] BYREF

  v6 = a6;
  v7 = a5;
  v8 = (int)a2;
  ppv = a5;
  v10 = -2147467261;
  if ( a6 )
  {
    *a6 = 0LL;
    punk = 0LL;
    if ( a4 )
    {
      v38 = a4 - 1;
      if ( v38 )
      {
        v40 = (const struct _tagpropertykey *)(unsigned int)(v38 - 1);
        if ( (_DWORD)v40 )
        {
          if ( (_DWORD)v40 != 1 )
            return (unsigned int)-2147418113;
          ExtrinsicStore = CFSPropertyStoreFactory::_GetExtrinsicStore(
                             (CFSPropertyStoreFactory *)this,
                             a2,
                             (enum GETPROPERTYSTOREFLAGS)a2,
                             v40,
                             &punk);
        }
        else
        {
          ExtrinsicStore = CFSPropertyStoreFactory::_GetFallBackStore(
                             (CFSPropertyStoreFactory *)this,
                             a2,
                             (enum GETPROPERTYSTOREFLAGS)a2,
                             v40,
                             &punk);
        }
      }
      else
      {
        ExtrinsicStore = CFSPropertyStoreFactory::_GetFileStore(
                           (CFSPropertyStoreFactory *)this,
                           0LL,
                           (enum GETPROPERTYSTOREFLAGS)a2,
                           a3,
                           &punk);
      }
      v10 = ExtrinsicStore;
    }
    else
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
        TemplateEventDescriptor((__int64)this, &FilePropertyStoreFactory_GetInnateStore_Start);
      v11 = this[3];
      punk = 0LL;
      v12 = *(__int64 (__fastcall **)(CFSPropertyStoreFactory *, const struct _GUID *, void **))(*(_QWORD *)v11 + 32LL);
      if ( v12 == CFSPropertyStoreFactory::GetShellFolder )
        ShellFolder = CFSPropertyStoreFactory::GetShellFolder(
                        v11,
                        &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
                        (void **)&v45);
      else
        ShellFolder = v12(v11, &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d, (void **)&v45);
      v10 = ShellFolder;
      if ( ShellFolder >= 0 )
      {
        v15 = v45;
        v16 = *(const unsigned __int16 *(__fastcall **)(CFSFolder *__hidden, const struct _GUID *))(*(_QWORD *)v45 + 56LL);
        if ( v16 == CFSFolder::HandlerName )
        {
          v17 = CFSFolder::HandlerName(v45, &IID_IPropertyStore);
        }
        else
        {
          v17 = v16(v45, &IID_IPropertyStore);
          v15 = v45;
        }
        v18 = this[4];
        v19 = v17;
        v20 = *(int (**)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, const unsigned __int16 *, struct _GUID *, enum HANDLERFLAGS *))(*(_QWORD *)v15 + 80LL);
        if ( v20 == CFSFolder::GetHandlerClsidAndFlags )
          CFSFolder::GetHandlerClsidAndFlags(v15, v18, v19, 0LL, (enum HANDLERFLAGS *)&v47);
        else
          ((void (__fastcall *)(CFSFolder *, const struct _ITEMID_CHILD *, const unsigned __int16 *, _QWORD, int *))v20)(
            v15,
            v18,
            v19,
            0LL,
            &v47);
        v21 = this[3];
        v22 = v47;
        v23 = this[4];
        v10 = -2147024882;
        punk = 0LL;
        v41 = v47;
        v42 = v21;
        v24 = (CFSFolderPropertyStoreBase *)operator new(0x48uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v25 = v24;
        if ( v24 )
        {
          *((_DWORD *)v24 + 4) = 1;
          *(_QWORD *)v24 = &CFSFolderPropertyStore::`vftable'{for `IPropertyStore'};
          *((_QWORD *)v24 + 1) = &CFSFolderPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
          *((_QWORD *)v24 + 3) = 0LL;
          *((_QWORD *)v24 + 4) = 0LL;
          *((_QWORD *)v24 + 5) = 0LL;
          *((_WORD *)v24 + 24) = 0;
        }
        else
        {
          v25 = 0LL;
        }
        if ( v25 )
        {
          v26 = 0LL;
          if ( v23 )
          {
            v27 = *(unsigned __int16 *)v23;
            if ( (int)v27 + 2 >= (unsigned int)v27 )
            {
              v26 = (char *)CoTaskMemAlloc((unsigned int)(v27 + 2));
              if ( v26 )
              {
                v28 = 0LL;
                if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
                {
                  v28 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v26);
                  ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                }
                memset_0(v26, 0, v28);
                memcpy_0(v26, v23, v27);
                v22 = v41;
                *(_WORD *)&v26[v27] = 0;
              }
            }
            v21 = v42;
          }
          *((_QWORD *)v25 + 5) = v26;
          if ( v26 )
          {
            (**(void (__fastcall ***)(CFSPropertyStoreFactory *, GUID *, __int64))v21)(
              v21,
              &GUID_0c904b4a_164a_4d81_92d9_a5fc866f7fb8,
              (__int64)v25 + 32);
            *((_DWORD *)v25 + 6) = v22;
            v10 = 0;
            *((_DWORD *)v25 + 7) = v8;
          }
          if ( v10 >= 0 )
          {
            v29 = **(__int64 (__fastcall ***)(CFSFolderPropertyStoreBase *__hidden, const struct _GUID *, void **))v25;
            if ( v29 == CFSFolderPropertyStoreBase::QueryInterface )
              Interface = CFSFolderPropertyStoreBase::QueryInterface(
                            v25,
                            &GUID_00000000_0000_0000_c000_000000000046,
                            (void **)&punk);
            else
              Interface = v29(v25, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
            v10 = Interface;
          }
          v31 = *(unsigned int (__fastcall **)(CFSFolderPropertyStoreBase *__hidden))(*(_QWORD *)v25 + 16LL);
          if ( v31 == CFSFolderPropertyStoreBase::Release )
            CFSFolderPropertyStoreBase::Release(v25);
          else
            v31(v25);
          v7 = (const struct _GUID *)ppv;
        }
        (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v45 + 16LL))(v45);
        v6 = a6;
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
        TemplateEventDescriptor(v14, &FilePropertyStoreFactory_GetInnateStore_Stop);
    }
    if ( v10 >= 0 )
    {
      v32 = 32;
      if ( (v8 & 0x82) == 0x80 )
      {
        v32 = 64;
      }
      else if ( (v8 & 2) != 0 )
      {
        v32 = 18;
      }
      if ( (v8 & 0x80000002) == 0x80000002 )
        v32 |= 0x80000000;
      v10 = PSCreatePropertyStoreFromObject(punk, v32, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
      if ( v10 >= 0 )
      {
        v33 = **(__int64 (__fastcall ***)(CFSFolderPropertyStoreBase *__hidden, const struct _GUID *, void **))ppv;
        if ( v33 == CFSFolderPropertyStoreBase::QueryInterface )
          v34 = CFSFolderPropertyStoreBase::QueryInterface((CFSFolderPropertyStoreBase *)ppv, v7, v6);
        else
          v34 = v33((CFSFolderPropertyStoreBase *)ppv, v7, v6);
        v10 = v34;
        v35 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
        if ( (char *)v35 == (char *)CFSFolderPropertyStoreBase::Release )
          CFSFolderPropertyStoreBase::Release((CFSFolderPropertyStoreBase *)ppv);
        else
          v35();
      }
      Release = (void (*)(void))punk->lpVtbl->Release;
      if ( (char *)Release == (char *)CFSFolderPropertyStoreBase::Release )
        CFSFolderPropertyStoreBase::Release((CFSFolderPropertyStoreBase *)punk);
      else
        Release();
    }
  }
  return (unsigned int)v10;
}
