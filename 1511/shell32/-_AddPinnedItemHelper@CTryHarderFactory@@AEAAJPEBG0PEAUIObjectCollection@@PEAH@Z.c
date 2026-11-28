/*
 * XREFs of ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z @ 0x180264290
 * Callers:
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z @ 0x180264548 (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z.c)
 * Callees:
 *     SHMapPIDLToSystemImageListIndex @ 0x1800B69D0 (SHMapPIDLToSystemImageListIndex.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800B8918 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     CreateTryHarderPinnedLibrary @ 0x18026593C (CreateTryHarderPinnedLibrary.c)
 */

__int64 __fastcall CTryHarderFactory::_AddPinnedItemHelper(
        CTryHarderFactory *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IObjectCollection *a4,
        int *a5)
{
  int TryHarderPinnedLibrary; // esi
  bool v9; // zf
  char v10; // al
  int v11; // eax
  int v13; // [rsp+20h] [rbp-E0h]
  LPCWSTR pszStr1; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  IBindCtx *pbc; // [rsp+48h] [rbp-B8h] BYREF
  IShellFolder *pshf; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A0h] BYREF
  struct _WIN32_FIND_DATAW v21; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  unsigned __int16 v23[264]; // [rsp+4D0h] [rbp+3D0h] BYREF

  memset_0(&v21.ftCreationTime, 0, 0x24CuLL);
  v21.dwFileAttributes = 128;
  TryHarderPinnedLibrary = _CreateFileSysBindCtx(0LL, &v21, &pbc);
  if ( TryHarderPinnedLibrary >= 0 )
  {
    TryHarderPinnedLibrary = SHCreateItemFromParsingName(a3, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( TryHarderPinnedLibrary >= 0 )
    {
      TryHarderPinnedLibrary = (*(__int64 (__fastcall **)(void *, _QWORD, LPCWSTR *))(*(_QWORD *)ppv + 40LL))(
                                 ppv,
                                 0LL,
                                 &pszStr1);
      if ( TryHarderPinnedLibrary >= 0 )
      {
        if ( !a2 || !*a2 || (v9 = StrCmpICW(pszStr1, a2) == 0, v10 = 0, !v9) )
          v10 = 1;
        if ( (v10 & 1) != 0 )
        {
          LoadStringW(g_hinst, 0x5B32u, Buffer, 260);
          StringCchPrintfW(v23, 260LL, Buffer, pszStr1);
          TryHarderPinnedLibrary = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
                                     ppv,
                                     &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                                     &v20);
          if ( TryHarderPinnedLibrary >= 0 )
          {
            TryHarderPinnedLibrary = (*(__int64 (__fastcall **)(__int64, _QWORD, IShellFolder **, LPCITEMIDLIST *))(*(_QWORD *)v20 + 32LL))(
                                       v20,
                                       0LL,
                                       &pshf,
                                       &pidl);
            if ( TryHarderPinnedLibrary >= 0 )
            {
              v11 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
              TryHarderPinnedLibrary = CreateTryHarderPinnedLibrary(
                                         (struct IShellItem *)ppv,
                                         v11,
                                         (unsigned __int16 *)pszStr1,
                                         v23,
                                         v13,
                                         (__int64)&v19);
              if ( TryHarderPinnedLibrary >= 0 )
              {
                TryHarderPinnedLibrary = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a4->lpVtbl->AddObject)(
                                           a4,
                                           v19);
                if ( TryHarderPinnedLibrary >= 0 )
                  ++*a5;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
              }
              ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
              CoTaskMemFree((LPVOID)pidl);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
        }
        CoTaskMemFree((LPVOID)pszStr1);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
  }
  return (unsigned int)TryHarderPinnedLibrary;
}
