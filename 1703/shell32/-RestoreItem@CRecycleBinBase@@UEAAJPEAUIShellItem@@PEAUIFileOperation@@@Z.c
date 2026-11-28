/*
 * XREFs of ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x18040A420
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromParsingName @ 0x1800641D0 (SHCreateItemFromParsingName.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1800D4200 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_9 @ 0x180409704 (BindCtx_CreateWithObjectParam_9.c)
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x18040B358 (-_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z.c)
 */

__int64 __fastcall CRecycleBinBase::RestoreItem(
        CRecycleBinBase *this,
        struct IShellItem *a2,
        struct IFileOperation *a3)
{
  CRecycleBinBase *v5; // rcx
  int RecycleData; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  LPWSTR FileNameW; // rax
  WCHAR *v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-60h]
  IBindCtx *pbc; // [rsp+30h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  PWSTR pszPath; // [rsp+40h] [rbp-40h] BYREF
  void *ppv; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v20[24]; // [rsp+50h] [rbp-30h] BYREF
  size_t cchPath; // [rsp+68h] [rbp-18h]
  LPCWSTR v22; // [rsp+70h] [rbp-10h]

  RecycleData = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(
                  a2,
                  2147647488LL,
                  &pv);
  if ( RecycleData >= 0 )
  {
    LODWORD(cchPath) = 0;
    v22 = 0LL;
    RecycleData = CRecycleBinBase::_ReadRecycleData(v5, (const unsigned __int16 *)pv, (struct RecycleDataV2 *)v20);
    if ( RecycleData >= 0 )
    {
      v9 = -1LL;
      pszPath = 0LL;
      do
        ++v9;
      while ( v22[v9] );
      RecycleData = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v22, v9, v15, (char **)&pszPath);
      if ( RecycleData >= 0 )
      {
        RecycleData = PathCchStripPrefix(pszPath, (unsigned int)cchPath);
        if ( RecycleData >= 0 )
        {
          if ( PathRemoveFileSpecW(pszPath) )
          {
            RecycleData = PathCchAddBackslash(pszPath, (unsigned int)cchPath);
            if ( RecycleData >= 0 )
            {
              pbc = 0LL;
              RecycleData = BindCtx_CreateWithObjectParam_9(v11, v10, &pbc);
              if ( RecycleData >= 0 )
              {
                ppv = 0LL;
                if ( SHCreateItemFromParsingName(pszPath, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0
                  || (RecycleData = SHSimpleItemFromAttributes(
                                      pszPath,
                                      0x10u,
                                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                      &ppv),
                      RecycleData >= 0) )
                {
                  FileNameW = PathFindFileNameW(v22);
                  RecycleData = ((__int64 (__fastcall *)(struct IFileOperation *, struct IShellItem *, void *, LPWSTR, _QWORD))a3->lpVtbl->MoveItem)(
                                  a3,
                                  a2,
                                  ppv,
                                  FileNameW,
                                  0LL);
                }
                ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
              }
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pbc);
            }
          }
          else
          {
            RecycleData = -2147467259;
          }
        }
      }
      CoTaskMemFree(pszPath);
    }
    CoTaskMemFree(pv);
    v13 = (WCHAR *)v22;
    v22 = 0LL;
    CoTaskMemFree(v13);
  }
  return (unsigned int)RecycleData;
}
