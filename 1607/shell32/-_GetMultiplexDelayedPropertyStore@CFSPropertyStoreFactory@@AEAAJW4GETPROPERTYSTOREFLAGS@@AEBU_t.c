/*
 * XREFs of ?_GetMultiplexDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D974
 * Callers:
 *     ?_GetPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18014E6C8 (-_GetPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@P.c)
 * Callees:
 *     ?GetShellFolder@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014D300 (-GetShellFolder@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ShouldGetFallBackStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18014E088 (-_ShouldGetFallBackStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@.c)
 *     ?_ShouldGetFileStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18014E1D4 (-_ShouldGetFileStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z.c)
 *     ?FindLastID@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFAUIDFOLDER@@@Z @ 0x180173030 (-FindLastID@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFAUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetWin32FindData@CFSPropertyStoreFactory@@AEAAJPEAUIShellFolder2@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18025A04C (-_GetWin32FindData@CFSPropertyStoreFactory@@AEAAJPEAUIShellFolder2@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 */

__int64 __fastcall CFSPropertyStoreFactory::_GetMultiplexDelayedPropertyStore(
        IDelayedPropertyStoreFactory *this,
        GETPROPERTYSTOREFLAGS flags,
        const struct _tagpropertykey *a3,
        const struct _GUID *a4,
        void **ppv)
{
  CFSPropertyStoreFactory *lpVtbl; // rcx
  signed int v8; // ebx
  __int64 (__fastcall *v10)(CFSPropertyStoreFactory *, const struct _GUID *, void **); // rax
  int ShellFolder; // eax
  unsigned int v12; // r14d
  const struct _ITEMIDLIST_RELATIVE *v13; // rdx
  int (*v14)(CFSFolder *__hidden, const struct _ITEMIDLIST_RELATIVE *, struct IDFOLDER **); // rax
  const struct IDFOLDER *v15; // rdx
  __int64 v16; // rax
  int v17; // r14d
  __int64 v19; // rax
  __int64 v20; // rax
  CFSFolder *v21; // [rsp+30h] [rbp-D0h] BYREF
  struct IDFOLDER *v22; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellFolder2 *v23; // [rsp+40h] [rbp-C0h] BYREF
  struct _WIN32_FIND_DATAW v24; // [rsp+50h] [rbp-B0h] BYREF
  DWORD rgStoreIds[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v26; // [rsp+2A8h] [rbp+1A8h]

  *(_QWORD *)rgStoreIds = 0LL;
  v26 = 0LL;
  lpVtbl = (CFSPropertyStoreFactory *)this[3].lpVtbl;
  v8 = 0;
  v10 = *(__int64 (__fastcall **)(CFSPropertyStoreFactory *, const struct _GUID *, void **))(*(_QWORD *)lpVtbl + 32LL);
  if ( v10 == CFSPropertyStoreFactory::GetShellFolder )
    ShellFolder = CFSPropertyStoreFactory::GetShellFolder(
                    lpVtbl,
                    &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
                    (void **)&v21);
  else
    ShellFolder = v10(lpVtbl, &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d, (void **)&v21);
  v12 = ShellFolder;
  if ( ShellFolder >= 0 )
  {
    v13 = (const struct _ITEMIDLIST_RELATIVE *)this[4].lpVtbl;
    v14 = *(int (**)(CFSFolder *__hidden, const struct _ITEMIDLIST_RELATIVE *, struct IDFOLDER **))(*(_QWORD *)v21 + 64LL);
    if ( v14 == CFSFolder::FindLastID )
      CFSFolder::FindLastID(v21, v13, &v22);
    else
      ((void (__fastcall *)(CFSFolder *, const struct _ITEMIDLIST_RELATIVE *, struct IDFOLDER **))v14)(v21, v13, &v22);
    if ( (flags & 0x401) == 0 )
    {
      rgStoreIds[0] = 0;
      v8 = 1;
    }
    if ( CFSPropertyStoreFactory::_ShouldGetFileStore((CFSPropertyStoreFactory *)this, v22, flags) )
    {
      v16 = v8++;
      rgStoreIds[v16] = 1;
    }
    v17 = 2;
    if ( CFSPropertyStoreFactory::_ShouldGetFallBackStore((CFSPropertyStoreFactory *)this, v15, flags) )
    {
      v19 = v8++;
      rgStoreIds[v19] = 2;
    }
    if ( (flags & 0x200) != 0 || (flags & 0x400) != 0 )
      goto LABEL_28;
    if ( (flags & 0xA) == 0 )
    {
      if ( !LODWORD(this[5].lpVtbl)
        && (*((int (__fastcall **)(struct IDelayedPropertyStoreFactoryVtbl *, GUID *, struct IShellFolder2 **))this[3].lpVtbl->QueryInterface
            + 4))(
             this[3].lpVtbl,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             &v23) >= 0 )
      {
        if ( CFSPropertyStoreFactory::_GetWin32FindData((CFSPropertyStoreFactory *)this, v23, &v24) >= 0 )
        {
          if ( (v24.dwFileAttributes & 0x400) != 0 && v24.dwReserved0 == -2147483627 )
            v17 = 1;
          LODWORD(this[5].lpVtbl) = v17;
        }
        ((void (__fastcall *)(struct IShellFolder2 *))v23->lpVtbl->Release)(v23);
      }
      if ( LODWORD(this[5].lpVtbl) == 1 )
      {
LABEL_28:
        v20 = v8++;
        rgStoreIds[v20] = 3;
      }
    }
    v12 = PSCreateDelayedMultiplexPropertyStore(flags, this, rgStoreIds, v8, a4, ppv);
    (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return v12;
}
