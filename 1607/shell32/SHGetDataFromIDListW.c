/*
 * XREFs of SHGetDataFromIDListW @ 0x1800323E0
 * Callers:
 *     SHGetDataFromIDListA @ 0x1802E19C0 (SHGetDataFromIDListA.c)
 *     ?get_ModifyDate@CFolderItem@@UEAAJPEAN@Z @ 0x180505CA0 (-get_ModifyDate@CFolderItem@@UEAAJPEAN@Z.c)
 *     ?get_Size@CFolderItem@@UEAAJPEAJ@Z @ 0x180505F40 (-get_Size@CFolderItem@@UEAAJPEAJ@Z.c)
 * Callees:
 *     ?GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180171520 (-GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     NetResourceWVariantToBuffer @ 0x1802E14E8 (NetResourceWVariantToBuffer.c)
 */

HRESULT __stdcall SHGetDataFromIDListW(IShellFolder *psf, LPCITEMIDLIST pidl, int nFormat, void *pv, int cb)
{
  GUID fmtid; // xmm0
  DWORD pid; // eax
  struct IShellFolderVtbl *lpVtbl; // rax
  HRESULT v12; // ebx
  int (*v13)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *); // rax
  int Details; // eax
  HRESULT v15; // eax
  CFSFolder *v17; // [rsp+30h] [rbp-40h] BYREF
  VARIANT varIn; // [rsp+38h] [rbp-38h] BYREF
  struct _tagpropertykey v19; // [rsp+50h] [rbp-20h] BYREF

  if ( pv && psf && pidl )
  {
    memset_0(pv, 0, cb);
    switch ( nFormat )
    {
      case 1:
        if ( (unsigned __int64)cb >= 0x250 )
        {
          fmtid = PKEY_FindData.fmtid;
          pid = PKEY_FindData.pid;
          break;
        }
        return -2147352557;
      case 2:
        if ( (unsigned __int64)cb < 0x30 )
          return -2147352557;
        fmtid = PKEY_NetworkResource.fmtid;
        pid = PKEY_NetworkResource.pid;
        break;
      case 3:
        fmtid = PKEY_DescriptionID.fmtid;
        pid = PKEY_DescriptionID.pid;
        break;
      default:
        return -2147024809;
    }
    v19.pid = pid;
    lpVtbl = psf->lpVtbl;
    v19.fmtid = fmtid;
    v12 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, CFSFolder **))lpVtbl->QueryInterface)(
            psf,
            &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
            &v17);
    if ( v12 >= 0 )
    {
      memset(&varIn, 0, sizeof(varIn));
      v13 = *(int (**)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(*(_QWORD *)v17 + 136LL);
      if ( v13 == CFSFolder::GetDetailsEx )
        Details = CFSFolder::GetDetailsEx(v17, (const struct _ITEMID_CHILD *)pidl, &v19, &varIn);
      else
        Details = ((__int64 (__fastcall *)(CFSFolder *, LPCITEMIDLIST, struct _tagpropertykey *, VARIANT *))v13)(
                    v17,
                    pidl,
                    &v19,
                    &varIn);
      v12 = Details;
      if ( Details >= 0 )
      {
        if ( nFormat == 2 )
          v15 = NetResourceWVariantToBuffer(&varIn, pv, (unsigned int)cb);
        else
          v15 = VariantToBuffer(&varIn, pv, cb);
        v12 = v15;
        VariantClear(&varIn);
      }
      (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    return v12;
  }
  return -2147024809;
}
