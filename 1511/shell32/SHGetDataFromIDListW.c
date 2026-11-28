/*
 * XREFs of SHGetDataFromIDListW @ 0x1800CC6F0
 * Callers:
 *     SHGetDataFromIDListA @ 0x1802824E0 (SHGetDataFromIDListA.c)
 *     ?get_ModifyDate@CFolderItem@@UEAAJPEAN@Z @ 0x180534EA0 (-get_ModifyDate@CFolderItem@@UEAAJPEAN@Z.c)
 *     ?get_Size@CFolderItem@@UEAAJPEAJ@Z @ 0x180535120 (-get_Size@CFolderItem@@UEAAJPEAJ@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     NetResourceWVariantToBuffer @ 0x180281FFC (NetResourceWVariantToBuffer.c)
 */

HRESULT __stdcall SHGetDataFromIDListW(IShellFolder *psf, LPCITEMIDLIST pidl, int nFormat, void *pv, int cb)
{
  GUID fmtid; // xmm0
  DWORD pid; // eax
  struct IShellFolderVtbl *lpVtbl; // rax
  HRESULT v12; // esi
  HRESULT v14; // eax
  __int64 v15; // [rsp+20h] [rbp-40h] BYREF
  VARIANT varIn; // [rsp+28h] [rbp-38h] BYREF
  GUID v17; // [rsp+40h] [rbp-20h] BYREF
  DWORD v18; // [rsp+50h] [rbp-10h]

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
    v18 = pid;
    lpVtbl = psf->lpVtbl;
    v17 = fmtid;
    v12 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, __int64 *))lpVtbl->QueryInterface)(
            psf,
            &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
            &v15);
    if ( v12 >= 0 )
    {
      memset(&varIn, 0, sizeof(varIn));
      v12 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, GUID *, VARIANT *))(*(_QWORD *)v15 + 136LL))(
              v15,
              pidl,
              &v17,
              &varIn);
      if ( v12 >= 0 )
      {
        if ( nFormat == 2 )
          v14 = NetResourceWVariantToBuffer(&varIn, pv, (unsigned int)cb);
        else
          v14 = VariantToBuffer(&varIn, pv, cb);
        v12 = v14;
        VariantClear(&varIn);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    return v12;
  }
  return -2147024809;
}
