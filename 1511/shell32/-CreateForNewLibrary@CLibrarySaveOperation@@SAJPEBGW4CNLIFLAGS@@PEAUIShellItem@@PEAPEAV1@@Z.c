/*
 * XREFs of ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z @ 0x1804DE084
 * Callers:
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x1804E1740 (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 * Callees:
 *     BindCtx_SetMode @ 0x1800D9250 (BindCtx_SetMode.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHCreateItemFromRelativeName @ 0x180111A30 (SHCreateItemFromRelativeName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     StgMakeUniqueName @ 0x1802D17D0 (StgMakeUniqueName.c)
 *     ?Create@?$CTRefBase@VCLibrarySaveOperation@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJPEAPEAVCLibrarySaveOperation@@@Z @ 0x1804DDFB8 (-Create@-$CTRefBase@VCLibrarySaveOperation@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJP.c)
 *     CheckCharsAndReplaceIfNecessary @ 0x1804FA378 (CheckCharsAndReplaceIfNecessary.c)
 */

__int64 __fastcall CLibrarySaveOperation::CreateForNewLibrary(__int64 a1, __int64 a2, __int64 a3, IUnknown **a4)
{
  int UniqueName; // esi
  __int64 v7; // r14
  WCHAR *v8; // r15
  WCHAR *v9; // rdx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-D0h] BYREF
  IShellItem *psiParent; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR pszName[10]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszFileSpec[264]; // [rsp+90h] [rbp-70h] BYREF

  *a4 = 0LL;
  UniqueName = CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Create(SecuritySet);
  if ( UniqueName >= 0 )
  {
    v7 = *(_QWORD *)SecuritySet;
    *(_DWORD *)(*(_QWORD *)SecuritySet + 20LL) = 1;
    UniqueName = SHGetKnownFolderItem(
                   &FOLDERID_Libraries,
                   KF_FLAG_DEFAULT,
                   0LL,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)&psiParent);
    if ( UniqueName >= 0 )
    {
      UniqueName = StringCchPrintfW(pszFileSpec, 260LL, L"%s%s", a1, L".library-ms");
      if ( UniqueName >= 0 )
      {
        if ( ((int (__fastcall *)(IShellItem *, _QWORD, const GUID *, GUID *, BOOL *))psiParent->lpVtbl->BindToHandler)(
               psiParent,
               0LL,
               &BHID_SFObject,
               &GUID_1df0d7f1_b267_4d28_8b10_12e23202a5c4,
               SecuritySet) >= 0 )
        {
          UniqueName = CheckCharsAndReplaceIfNecessary(*(_QWORD *)SecuritySet, pszFileSpec);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        }
        if ( UniqueName >= 0 )
        {
          UniqueName = ((__int64 (__fastcall *)(IShellItem *, _QWORD, const GUID *, GUID *, __int64))psiParent->lpVtbl->BindToHandler)(
                         psiParent,
                         0LL,
                         &BHID_SFObject,
                         &GUID_0000000b_0000_0000_c000_000000000046,
                         v7 + 48);
          if ( UniqueName >= 0 )
          {
            UniqueName = StgMakeUniqueName(
                           *(IStorage **)(v7 + 48),
                           pszFileSpec,
                           2u,
                           &GUID_0000000c_0000_0000_c000_000000000046,
                           (void **)(v7 + 56));
            if ( UniqueName >= 0 )
            {
              UniqueName = (*(__int64 (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**(_QWORD **)(v7 + 56) + 96LL))(
                             *(_QWORD *)(v7 + 56),
                             pszName,
                             0LL);
              if ( UniqueName >= 0 )
              {
                v8 = (WCHAR *)pszName[0];
                UniqueName = BindCtx_SetMode(0LL, 4097, (LPBC *)SecuritySet);
                if ( UniqueName >= 0 )
                {
                  v9 = pszFileSpec;
                  if ( v8 )
                    v9 = v8;
                  UniqueName = SHCreateItemFromRelativeName(
                                 psiParent,
                                 v9,
                                 *(IBindCtx **)SecuritySet,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 (void **)(v7 + 24));
                  if ( UniqueName >= 0 )
                    IUnknown_Set(a4, (IUnknown *)v7);
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
                }
                CoTaskMemFree(v8);
              }
            }
          }
        }
      }
      ((void (__fastcall *)(IShellItem *))psiParent->lpVtbl->Release)(psiParent);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)UniqueName;
}
