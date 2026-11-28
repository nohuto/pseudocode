/*
 * XREFs of ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x18044C7A0
 * Callers:
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x18044BB70 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800B8918 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     PathCleanupSpec @ 0x1800CD85C (PathCleanupSpec.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromRelativeName @ 0x180111A30 (SHCreateItemFromRelativeName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_IsVolumeRootButNotSymLink@@YA_NPEAUIShellItem2@@@Z @ 0x18044B6F4 (-_IsVolumeRootButNotSymLink@@YA_NPEAUIShellItem2@@@Z.c)
 */

__int64 __fastcall _TransformVolumeRootAndTargetForOperation(
        IUnknown *punk,
        IShellItem *a2,
        IUnknown **ppunk,
        IUnknown **a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  IUnknown *v9; // rax
  IUnknown *v10; // rdx
  struct IShellItem2 *v12; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR pszSpec; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR pszDir; // [rsp+40h] [rbp-C0h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-B8h] BYREF
  IBindCtx *pbc; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *punka; // [rsp+58h] [rbp-A8h] BYREF
  struct _WIN32_FIND_DATAW v18; // [rsp+60h] [rbp-A0h] BYREF

  *ppunk = 0LL;
  *a4 = 0LL;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IShellItem2 **))punk->lpVtbl->QueryInterface)(
         punk,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v12) >= 0 )
  {
    if ( _IsVolumeRootButNotSymLink(v12) )
    {
      lpVtbl = (struct IUnknownVtbl *)a2->lpVtbl;
      pszDir = 0LL;
      pszSpec = 0LL;
      if ( ((int (__fastcall *)(IShellItem *, __int64, PCWSTR *))lpVtbl[1].Release)(a2, 2147844096LL, &pszDir) >= 0
        && ((int (__fastcall *)(struct IShellItem2 *, __int64, PWSTR *))v12->lpVtbl->GetDisplayName)(
             v12,
             2147684353LL,
             &pszSpec) >= 0
        && PathCleanupSpec(pszDir, pszSpec) >= 0 )
      {
        memset_0(&v18, 0, sizeof(v18));
        v18.dwFileAttributes = 16;
        if ( (int)_CreateFileSysBindCtx(0LL, &v18, &pbc) >= 0 )
        {
          if ( SHCreateItemFromRelativeName(
                 a2,
                 pszSpec,
                 pbc,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)&punka) >= 0 )
          {
            if ( ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, BOOL *))v12->lpVtbl->BindToHandler)(
                   v12,
                   0LL,
                   &BHID_StorageEnum,
                   &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                   SecuritySet) >= 0 )
            {
              v9 = *(IUnknown **)SecuritySet;
              *(_QWORD *)SecuritySet = 0LL;
              v10 = punka;
              *ppunk = v9;
              IUnknown_Set(a4, v10);
            }
            ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
          }
          ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
        }
      }
      CoTaskMemFree(pszSpec);
      CoTaskMemFree((LPVOID)pszDir);
    }
    ((void (__fastcall *)(struct IShellItem2 *))v12->lpVtbl->Release)(v12);
  }
  if ( !*ppunk )
  {
    IUnknown_Set(ppunk, punk);
    IUnknown_Set(a4, (IUnknown *)a2);
  }
  return 0LL;
}
