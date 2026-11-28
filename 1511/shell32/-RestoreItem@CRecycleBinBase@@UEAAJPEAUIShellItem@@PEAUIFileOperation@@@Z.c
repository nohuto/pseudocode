/*
 * XREFs of ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x18047C1E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHSimpleItemFromAttributes @ 0x180025E60 (SHSimpleItemFromAttributes.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800D5E60 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x18047D250 (-_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z.c)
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
  int v10; // eax
  WCHAR *v11; // rbx
  LPWSTR FileNameW; // rax
  WCHAR *v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-60h]
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  PWSTR pszPath; // [rsp+38h] [rbp-48h] BYREF
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v19[24]; // [rsp+48h] [rbp-38h] BYREF
  size_t cchPath; // [rsp+60h] [rbp-20h]
  LPCWSTR v21; // [rsp+68h] [rbp-18h]

  RecycleData = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(
                  a2,
                  2147647488LL,
                  &pv);
  if ( RecycleData >= 0 )
  {
    LODWORD(cchPath) = 0;
    v21 = 0LL;
    RecycleData = CRecycleBinBase::_ReadRecycleData(v5, (const unsigned __int16 *)pv, (struct RecycleDataV2 *)v19);
    if ( RecycleData >= 0 )
    {
      v9 = -1LL;
      pszPath = 0LL;
      do
        ++v9;
      while ( v21[v9] );
      v10 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v21, v9, v15, (char **)&pszPath);
      v11 = pszPath;
      RecycleData = v10;
      if ( v10 >= 0 )
      {
        RecycleData = PathCchStripPrefix(pszPath, (unsigned int)cchPath);
        if ( RecycleData >= 0 )
        {
          if ( PathRemoveFileSpecW(v11) )
          {
            RecycleData = PathCchAddBackslash(v11, (unsigned int)cchPath);
            if ( RecycleData >= 0 )
            {
              pszPath = 0LL;
              RecycleData = BindCtx_CreateWithObjectParam(L"Don't Translate Aliases", 0LL, (LPBC *)&pszPath);
              if ( RecycleData >= 0 )
              {
                ppv = 0LL;
                if ( SHCreateItemFromParsingName(
                       v11,
                       (IBindCtx *)pszPath,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &ppv) >= 0
                  || (RecycleData = SHSimpleItemFromAttributes(
                                      v11,
                                      0x10u,
                                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                      &ppv),
                      RecycleData >= 0) )
                {
                  FileNameW = PathFindFileNameW(v21);
                  RecycleData = ((__int64 (__fastcall *)(struct IFileOperation *, struct IShellItem *, void *, LPWSTR, _QWORD))a3->lpVtbl->MoveItem)(
                                  a3,
                                  a2,
                                  ppv,
                                  FileNameW,
                                  0LL);
                }
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
              }
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&pszPath);
            }
          }
          else
          {
            RecycleData = -2147467259;
          }
        }
      }
      CoTaskMemFree(v11);
    }
    CoTaskMemFree(pv);
    v13 = (WCHAR *)v21;
    v21 = 0LL;
    CoTaskMemFree(v13);
  }
  return (unsigned int)RecycleData;
}
