/*
 * XREFs of SHGetPropertyStoreFromIDList @ 0x180282850
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

HRESULT __stdcall SHGetPropertyStoreFromIDList(
        LPCITEMIDLIST pidl,
        GETPROPERTYSTOREFLAGS flags,
        const IID *const riid,
        void **ppv)
{
  int v7; // esi
  void *ppva; // [rsp+20h] [rbp-48h] BYREF

  *ppv = 0LL;
  v7 = SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppva);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD, const IID *const, void **))(*(_QWORD *)ppva + 64LL))(
           ppva,
           (unsigned int)flags,
           riid,
           ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppva + 16LL))(ppva);
  }
  return v7;
}
