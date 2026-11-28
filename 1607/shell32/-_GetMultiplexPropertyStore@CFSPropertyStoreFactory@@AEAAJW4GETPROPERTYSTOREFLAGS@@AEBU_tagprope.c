/*
 * XREFs of ?_GetMultiplexPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D6D4
 * Callers:
 *     ?_GetPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18014E6C8 (-_GetPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@P.c)
 * Callees:
 *     ?GetShellFolder@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014D300 (-GetShellFolder@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_s_ShouldGetFallBackStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18014EB60 (-_s_ShouldGetFallBackStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTOREF.c)
 *     ?_s_ShouldGetInnateStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18014EB70 (-_s_ShouldGetInnateStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTOREFLA.c)
 *     ?_s_ShouldGetExtrinsicStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18014EB90 (-_s_ShouldGetExtrinsicStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTORE.c)
 *     ?_s_ShouldGetFileStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18014EBA0 (-_s_ShouldGetFileStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS.c)
 *     ?FindLastID@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFAUIDFOLDER@@@Z @ 0x180173030 (-FindLastID@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFAUIDFOLDER@@@Z.c)
 *     ?_s_GetInnateStore@CFSPropertyStoreFactory@@CAJPEAV1@PEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x180195810 (-_s_GetInnateStore@CFSPropertyStoreFactory@@CAJPEAV1@PEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU.c)
 *     ?Release@CFSFolderPropertyStoreBase@@UEAAKXZ @ 0x1801A06A0 (-Release@CFSFolderPropertyStoreBase@@UEAAKXZ.c)
 *     ?QueryInterface@CFSFolderPropertyStoreBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A06F0 (-QueryInterface@CFSFolderPropertyStoreBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_GetMultiplexPropertyStore(
        CFSPropertyStoreFactory *this,
        enum GETPROPERTYSTOREFLAGS a2,
        const struct _tagpropertykey *a3,
        struct IUnknown *a4,
        const struct _GUID *a5,
        void **a6)
{
  CFSPropertyStoreFactory *v8; // rcx
  __int64 (__fastcall *v9)(CFSPropertyStoreFactory *, const struct _GUID *, void **); // rax
  int ShellFolder; // eax
  HRESULT v11; // ebx
  const struct _ITEMIDLIST_RELATIVE *v12; // rdx
  int (*v13)(CFSFolder *__hidden, const struct _ITEMIDLIST_RELATIVE *, struct IDFOLDER **); // rax
  int LastID; // eax
  __int64 (__fastcall **v15)(struct CFSPropertyStoreFactory *, struct IUnknown *, enum GETPROPERTYSTOREFLAGS, const struct _tagpropertykey *, struct IUnknown **); // r13
  __int64 v16; // rdi
  bool v17; // r15
  bool (__fastcall *v18)(struct CFSPropertyStoreFactory *, const struct IDFOLDER *, enum GETPROPERTYSTOREFLAGS); // rax
  bool InnateStore; // al
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  HRESULT Interface; // eax
  IUnknown **v22; // rsi
  void (*Release)(void); // rax
  int v25; // eax
  int v26; // [rsp+30h] [rbp-59h]
  struct IDFOLDER *v29; // [rsp+58h] [rbp-31h] BYREF
  CFSFolder *v30; // [rsp+60h] [rbp-29h] BYREF
  IUnknown *prgpunkStores[4]; // [rsp+68h] [rbp-21h] BYREF

  v8 = (CFSPropertyStoreFactory *)*((_QWORD *)this + 3);
  v9 = *(__int64 (__fastcall **)(CFSPropertyStoreFactory *, const struct _GUID *, void **))(*(_QWORD *)v8 + 32LL);
  if ( v9 == CFSPropertyStoreFactory::GetShellFolder )
    ShellFolder = CFSPropertyStoreFactory::GetShellFolder(v8, &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d, (void **)&v30);
  else
    ShellFolder = v9(v8, &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d, (void **)&v30);
  v11 = ShellFolder;
  if ( ShellFolder >= 0 )
  {
    v12 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 4);
    v13 = *(int (**)(CFSFolder *__hidden, const struct _ITEMIDLIST_RELATIVE *, struct IDFOLDER **))(*(_QWORD *)v30 + 64LL);
    if ( v13 == CFSFolder::FindLastID )
      LastID = CFSFolder::FindLastID(v30, v12, &v29);
    else
      LastID = ((__int64 (__fastcall *)(CFSFolder *, const struct _ITEMIDLIST_RELATIVE *, struct IDFOLDER **))v13)(
                 v30,
                 v12,
                 &v29);
    memset(prgpunkStores, 0, sizeof(prgpunkStores));
    v15 = &off_1805B5158;
    v11 = LastID;
    v16 = 0LL;
    v17 = 0;
    v26 = 0;
    while ( v11 >= 0 )
    {
      v18 = (bool (__fastcall *)(struct CFSPropertyStoreFactory *, const struct IDFOLDER *, enum GETPROPERTYSTOREFLAGS))*(v15 - 1);
      if ( v18 == CFSPropertyStoreFactory::_s_ShouldGetInnateStore )
      {
        InnateStore = CFSPropertyStoreFactory::_s_ShouldGetInnateStore(this, v29, a2);
      }
      else if ( v18 == CFSPropertyStoreFactory::_s_ShouldGetExtrinsicStore )
      {
        InnateStore = CFSPropertyStoreFactory::_s_ShouldGetExtrinsicStore(this, v29, a2);
      }
      else if ( v18 == CFSPropertyStoreFactory::_s_ShouldGetFallBackStore )
      {
        InnateStore = CFSPropertyStoreFactory::_s_ShouldGetFallBackStore(this, v29, a2);
      }
      else if ( v18 == CFSPropertyStoreFactory::_s_ShouldGetFileStore )
      {
        InnateStore = CFSPropertyStoreFactory::_s_ShouldGetFileStore(this, v29, a2);
      }
      else
      {
        InnateStore = v18(this, v29, a2);
      }
      if ( InnateStore )
      {
        if ( *v15 == CFSPropertyStoreFactory::_s_GetInnateStore )
          v25 = CFSPropertyStoreFactory::_s_GetInnateStore(this, a4, a2, a3, &prgpunkStores[v16]);
        else
          v25 = ((__int64 (__fastcall *)(CFSPropertyStoreFactory *, struct IUnknown *, _QWORD, const struct _tagpropertykey *))*v15)(
                  this,
                  a4,
                  (unsigned int)a2,
                  a3);
        v11 = v25;
        if ( v25 < 0 )
        {
          if ( (a2 & 0x40) != 0 || v25 == -2147467263 || v25 == -2147024891 )
          {
            v17 = v25 == -2147024891;
            v11 = 0;
          }
        }
        else
        {
          v16 = (unsigned int)(v16 + 1);
        }
      }
      v15 += 2;
      if ( (unsigned __int64)++v26 >= 4 )
      {
        if ( v11 >= 0 )
        {
          if ( !(_DWORD)v16 )
          {
            v11 = v17 ? -2147024891 : -2147467259;
            goto LABEL_26;
          }
          if ( (_DWORD)v16 == 1 )
          {
            QueryInterface = prgpunkStores[0]->lpVtbl->QueryInterface;
            if ( (char *)QueryInterface == (char *)CFSFolderPropertyStoreBase::QueryInterface )
              Interface = CFSFolderPropertyStoreBase::QueryInterface(
                            (CFSFolderPropertyStoreBase *)prgpunkStores[0],
                            a5,
                            a6);
            else
              Interface = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, void **))QueryInterface)(
                            prgpunkStores[0],
                            a5,
                            a6);
            v11 = Interface;
            goto LABEL_22;
          }
          v11 = PSCreateMultiplexPropertyStore(prgpunkStores, v16, a5, a6);
        }
        break;
      }
    }
    if ( !(_DWORD)v16 )
      goto LABEL_26;
LABEL_22:
    v22 = prgpunkStores;
    do
    {
      Release = (void (*)(void))(*v22)->lpVtbl->Release;
      if ( (char *)Release == (char *)CFSFolderPropertyStoreBase::Release )
        CFSFolderPropertyStoreBase::Release((CFSFolderPropertyStoreBase *)*v22);
      else
        Release();
      ++v22;
      --v16;
    }
    while ( v16 );
LABEL_26:
    (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v30 + 16LL))(v30);
  }
  return (unsigned int)v11;
}
