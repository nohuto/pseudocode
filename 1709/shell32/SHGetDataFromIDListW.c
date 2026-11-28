/*
 * XREFs of SHGetDataFromIDListW @ 0x18007FC50
 * Callers:
 *     SHGetDataFromIDListA @ 0x1801FC7A0 (SHGetDataFromIDListA.c)
 *     ?get_ModifyDate@CFolderItem@@UEAAJPEAN@Z @ 0x18048BB20 (-get_ModifyDate@CFolderItem@@UEAAJPEAN@Z.c)
 *     ?get_Size@CFolderItem@@UEAAJPEAJ@Z @ 0x18048BDA0 (-get_Size@CFolderItem@@UEAAJPEAJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     NetResourceWVariantToBuffer @ 0x1801FC1A8 (NetResourceWVariantToBuffer.c)
 */

HRESULT __stdcall SHGetDataFromIDListW(IShellFolder *psf, LPCITEMIDLIST pidl, int nFormat, void *pv, int cb)
{
  HRESULT v9; // ebx
  HRESULT v11; // eax
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  PROPERTYKEY v13; // [rsp+38h] [rbp-38h] BYREF
  VARIANT varIn; // [rsp+50h] [rbp-20h] BYREF

  if ( pv && psf && pidl )
  {
    memset_0(pv, 0, cb);
    v9 = 0;
    switch ( nFormat )
    {
      case 1:
        if ( (unsigned __int64)cb < 0x250 )
          return -2147352557;
        v13 = PKEY_FindData;
        break;
      case 2:
        if ( (unsigned __int64)cb >= 0x30 )
          v13 = PKEY_NetworkResource;
        v9 = (unsigned __int64)cb < 0x30 ? 0x80020013 : 0;
        break;
      case 3:
        v13 = PKEY_DescriptionID;
LABEL_8:
        v9 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, __int64 *))psf->lpVtbl->QueryInterface)(
               psf,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               &v12);
        if ( v9 >= 0 )
        {
          memset(&varIn, 0, sizeof(varIn));
          v9 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, PROPERTYKEY *, VARIANT *))(*(_QWORD *)v12 + 136LL))(
                 v12,
                 pidl,
                 &v13,
                 &varIn);
          if ( v9 >= 0 )
          {
            if ( nFormat == 2 )
              v11 = NetResourceWVariantToBuffer(&varIn, pv, (unsigned int)cb);
            else
              v11 = VariantToBuffer(&varIn, pv, cb);
            v9 = v11;
            VariantClear(&varIn);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        return v9;
      default:
        return -2147024809;
    }
    if ( v9 >= 0 )
      goto LABEL_8;
    return v9;
  }
  return -2147024809;
}
