/*
 * XREFs of ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x18015241C
 * Callers:
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x180151A70 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 * Callees:
 *     PathCleanupSpec @ 0x18008083C (PathCleanupSpec.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800FD7BC (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?_IsVolumeRootButNotSymLink@@YA_NPEAUIShellItem2@@@Z @ 0x1801524DC (-_IsVolumeRootButNotSymLink@@YA_NPEAUIShellItem2@@@Z.c)
 *     SHCreateItemFromRelativeName @ 0x180194A30 (SHCreateItemFromRelativeName.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _TransformVolumeRootAndTargetForOperation(
        IUnknown *punk,
        IShellItem *psiParent,
        IUnknown **ppunk,
        IUnknown **a4)
{
  struct IShellItemVtbl *lpVtbl; // rax
  IUnknown *v10; // rax
  IUnknown *v11; // rdx
  PWSTR pszSpec; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem2 *v13; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR pszDir; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *v15; // [rsp+48h] [rbp-B8h] BYREF
  IUnknown *punka; // [rsp+50h] [rbp-B0h] BYREF
  IBindCtx *pbc; // [rsp+58h] [rbp-A8h] BYREF
  struct _WIN32_FIND_DATAW v18; // [rsp+60h] [rbp-A0h] BYREF

  *ppunk = 0LL;
  *a4 = 0LL;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IShellItem2 **))punk->lpVtbl->QueryInterface)(
         punk,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v13) >= 0 )
  {
    if ( _IsVolumeRootButNotSymLink(v13) )
    {
      lpVtbl = psiParent->lpVtbl;
      pszDir = 0LL;
      pszSpec = 0LL;
      if ( ((int (__fastcall *)(IShellItem *, __int64, PCWSTR *))lpVtbl->GetDisplayName)(
             psiParent,
             2147844096LL,
             &pszDir) >= 0
        && ((int (__fastcall *)(struct IShellItem2 *, __int64, PWSTR *))v13->lpVtbl->GetDisplayName)(
             v13,
             2147684353LL,
             &pszSpec) >= 0
        && PathCleanupSpec(pszDir, pszSpec) >= 0 )
      {
        memset_0(&v18, 0, sizeof(v18));
        v18.dwFileAttributes = 16;
        if ( (int)_CreateFileSysBindCtx(0LL, &v18, &pbc) >= 0 )
        {
          if ( SHCreateItemFromRelativeName(
                 psiParent,
                 pszSpec,
                 pbc,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)&punka) >= 0 )
          {
            if ( ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, IUnknown **))v13->lpVtbl->BindToHandler)(
                   v13,
                   0LL,
                   &BHID_StorageEnum,
                   &GUID_70629033_e363_4a28_a567_0db78006e6d7,
                   &v15) >= 0 )
            {
              v10 = v15;
              v15 = 0LL;
              v11 = punka;
              *ppunk = v10;
              IUnknown_Set(a4, v11);
            }
            ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
          }
          ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
        }
      }
      CoTaskMemFree(pszSpec);
      CoTaskMemFree((LPVOID)pszDir);
    }
    ((void (__fastcall *)(struct IShellItem2 *))v13->lpVtbl->Release)(v13);
  }
  if ( !*ppunk )
  {
    IUnknown_Set(ppunk, punk);
    IUnknown_Set(a4, (IUnknown *)psiParent);
  }
  return 0LL;
}
