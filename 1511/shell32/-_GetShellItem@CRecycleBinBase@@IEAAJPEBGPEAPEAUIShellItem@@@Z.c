/*
 * XREFs of ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x18047CB40
 * Callers:
 *     ?_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z @ 0x18047C4C0 (-_AddPurgeItem@CRecycleBinBase@@IEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x18047CE50 (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureIDList@CRecycleBinBase@@IEAAJXZ @ 0x18047C8FC (-_EnsureIDList@CRecycleBinBase@@IEAAJXZ.c)
 *     SHCreateSkipBindCtx @ 0x180578378 (SHCreateSkipBindCtx.c)
 */

__int64 __fastcall CRecycleBinBase::_GetShellItem(
        CRecycleBinBase *this,
        const unsigned __int16 *a2,
        struct IShellItem **a3)
{
  int v6; // esi
  __int64 v7; // rcx
  struct IShellFolderVtbl *lpVtbl; // rbx
  LPWSTR FileNameW; // rax
  IShellFolder *psfParent; // [rsp+40h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-30h] BYREF
  __int64 v13; // [rsp+50h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = CRecycleBinBase::_EnsureIDList((PCWSTR *)this, (__int64)a2);
  if ( v6 >= 0 )
  {
    v6 = SHBindToObject(
           0LL,
           *((LPCITEMIDLIST *)this + 15),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&psfParent);
    if ( v6 >= 0 )
    {
      v6 = SHCreateSkipBindCtx(v7, &v13);
      if ( v6 >= 0 )
      {
        lpVtbl = psfParent->lpVtbl;
        FileNameW = PathFindFileNameW(a2);
        v6 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, LPWSTR, _QWORD, LPCITEMIDLIST *, _QWORD))lpVtbl->ParseDisplayName)(
               psfParent,
               0LL,
               v13,
               FileNameW,
               0LL,
               &pidl,
               0LL);
        if ( v6 >= 0 )
        {
          v6 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a3);
          CoTaskMemFree((LPVOID)pidl);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
    }
  }
  return (unsigned int)v6;
}
