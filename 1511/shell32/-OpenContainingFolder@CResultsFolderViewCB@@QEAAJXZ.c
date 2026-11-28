/*
 * XREFs of ?OpenContainingFolder@CResultsFolderViewCB@@QEAAJXZ @ 0x18038476C
 * Callers:
 *     ?OnOpenContainingFolder@CResultsFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180384760 (-OnOpenContainingFolder@CResultsFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHOpenFolderAndSelectItems @ 0x1802829A0 (SHOpenFolderAndSelectItems.c)
 */

__int64 __fastcall CResultsFolderViewCB::OpenContainingFolder(IUnknown **this)
{
  HRESULT v1; // esi
  void *ppvOut; // [rsp+20h] [rbp-40h] BYREF
  LPCITEMIDLIST apidl; // [rsp+28h] [rbp-38h] BYREF
  LPCITEMIDLIST pidlFolder; // [rsp+30h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v8[8]; // [rsp+48h] [rbp-18h] BYREF

  v1 = IUnknown_QueryService(this[5], &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v1 >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           &GUID_5597a5cf_8f40_4609_9027_8923aad78bee,
           &v7);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)ppvOut + 64LL))(
             ppvOut,
             1LL,
             &GUID_000214f2_0000_0000_c000_000000000046,
             &v6);
      if ( !v1 )
      {
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *, _BYTE *))(*(_QWORD *)v6 + 24LL))(
                   v6,
                   1LL,
                   &apidl,
                   v8) )
        {
          if ( (*(int (__fastcall **)(__int64, LPCITEMIDLIST, LPCITEMIDLIST *))(*(_QWORD *)v7 + 112LL))(
                 v7,
                 apidl,
                 &pidlFolder) >= 0 )
          {
            SHOpenFolderAndSelectItems(pidlFolder, 1u, &apidl, 0);
            CoTaskMemFree((LPVOID)pidlFolder);
          }
          CoTaskMemFree((LPVOID)apidl);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v1;
}
