/*
 * XREFs of ?_ShouldGetFileStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18014E1D4
 * Callers:
 *     ?_GetMultiplexDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D974 (-_GetMultiplexDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_t.c)
 *     ?_s_ShouldGetFileStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18014EBA0 (-_s_ShouldGetFileStore@CFSPropertyStoreFactory@@CA_NPEAV1@PEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS.c)
 * Callees:
 *     ?GetShellFolder@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014D300 (-GetShellFolder@CFSPropertyStoreFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180171520 (-GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?IsOfflineAndRemote@CFSFolder@@UEAAHPEFBUIDFOLDER@@@Z @ 0x180172820 (-IsOfflineAndRemote@CFSFolder@@UEAAHPEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CFSPropertyStoreFactory::_ShouldGetFileStore(
        CFSPropertyStoreFactory *this,
        const struct IDFOLDER *a2,
        enum GETPROPERTYSTOREFLAGS a3)
{
  char v3; // r15
  bool v6; // bl
  CFSPropertyStoreFactory *v7; // rcx
  __int64 (__fastcall *v8)(CFSPropertyStoreFactory *, const struct _GUID *, void **); // rax
  int v9; // eax
  const struct _ITEMID_CHILD *v10; // rdx
  __int64 v11; // rax
  int (*v12)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *); // rax
  int Details; // eax
  HRESULT v14; // esi
  int v15; // eax
  CFSPropertyStoreFactory *v16; // rcx
  __int64 (__fastcall *v17)(CFSPropertyStoreFactory *, const struct _GUID *, void **); // rax
  int v18; // eax
  __int64 (__fastcall *v19)(CFSFolder *__hidden, const struct IDFOLDER *); // rax
  int IsOfflineAndRemote; // eax
  CFSFolder *v22; // [rsp+30h] [rbp-D0h] BYREF
  VARIANT varIn; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD pv[148]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = a3;
  v6 = 0;
  if ( (a3 & 0x408) == 0 )
  {
    v6 = 1;
    if ( !*((_DWORD *)this + 10) )
    {
      v7 = (CFSPropertyStoreFactory *)*((_QWORD *)this + 3);
      v8 = *(__int64 (__fastcall **)(CFSPropertyStoreFactory *, const struct _GUID *, void **))(*(_QWORD *)v7 + 32LL);
      v9 = v8 == CFSPropertyStoreFactory::GetShellFolder
         ? CFSPropertyStoreFactory::GetShellFolder(v7, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, (void **)&v22)
         : v8(v7, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, (void **)&v22);
      if ( v9 >= 0 )
      {
        memset_0(pv, 0, sizeof(pv));
        v10 = (const struct _ITEMID_CHILD *)*((_QWORD *)this + 4);
        memset(&varIn, 0, sizeof(varIn));
        v11 = *(_QWORD *)v22;
        varIn.vt = 0;
        v12 = *(int (**)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(v11 + 136);
        if ( v12 == CFSFolder::GetDetailsEx )
          Details = CFSFolder::GetDetailsEx(v22, v10, &PKEY_FindData, &varIn);
        else
          Details = ((__int64 (__fastcall *)(CFSFolder *, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANT *))v12)(
                      v22,
                      v10,
                      &PKEY_FindData,
                      &varIn);
        v14 = Details;
        if ( Details >= 0 )
          v14 = VariantToBuffer(&varIn, pv, 0x250u);
        if ( varIn.vt == 4095 )
          varIn.vt = 8;
        VariantClear(&varIn);
        if ( v14 >= 0 )
        {
          if ( (pv[0] & 0x400) == 0 || (v15 = 1, pv[9] != -2147483627) )
            v15 = 2;
          *((_DWORD *)this + 10) = v15;
        }
        (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v22 + 16LL))(v22);
      }
    }
    if ( *((_DWORD *)this + 10) == 1 )
    {
      if ( a2 && (*((_WORD *)a2 + 6) & 0x200) != 0 && (v3 & 2) == 0 )
        return 0;
    }
    else if ( (v3 & 0x10) == 0 )
    {
      v16 = (CFSPropertyStoreFactory *)*((_QWORD *)this + 3);
      v6 = 0;
      v17 = *(__int64 (__fastcall **)(CFSPropertyStoreFactory *, const struct _GUID *, void **))(*(_QWORD *)v16 + 32LL);
      v18 = v17 == CFSPropertyStoreFactory::GetShellFolder
          ? CFSPropertyStoreFactory::GetShellFolder(v16, &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d, (void **)&v22)
          : v17(v16, &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d, (void **)&v22);
      if ( v18 >= 0 )
      {
        v19 = *(__int64 (__fastcall **)(CFSFolder *__hidden, const struct IDFOLDER *))(*(_QWORD *)v22 + 112LL);
        if ( v19 == CFSFolder::IsOfflineAndRemote )
          IsOfflineAndRemote = CFSFolder::IsOfflineAndRemote(v22, a2);
        else
          IsOfflineAndRemote = v19(v22, a2);
        v6 = IsOfflineAndRemote == 0;
        (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v22 + 16LL))(v22);
      }
    }
  }
  return v6;
}
