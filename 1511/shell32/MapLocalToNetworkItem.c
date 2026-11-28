/*
 * XREFs of MapLocalToNetworkItem @ 0x1805150DC
 * Callers:
 *     ?_GetItemToPublish@CWSDPublisher@@AEAAJPEAUIShellItem@@_NPEAPEAU2@@Z @ 0x18038E964 (-_GetItemToPublish@CWSDPublisher@@AEAAJPEAUIShellItem@@_NPEAPEAU2@@Z.c)
 *     ?_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x18038FA34 (-_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV-$CSimplePointer.c)
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18047FF30 (-Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800B67E8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800D5E60 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 *     PathMapLocalToUNC @ 0x1805151C8 (PathMapLocalToUNC.c)
 */

__int64 __fastcall MapLocalToNetworkItem(__int64 a1, __int64 a2, void **a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-10h]
  LPCWSTR pszPath; // [rsp+60h] [rbp+30h] BYREF
  IBindCtx *pbc; // [rsp+70h] [rbp+40h] BYREF
  PCWSTR v13; // [rsp+78h] [rbp+48h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, &pszPath);
  if ( v4 >= 0 )
  {
    if ( PathIsUNCW(pszPath) )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( pszPath[v7] );
      v8 = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, pszPath, v7, v10, (char **)&v13);
    }
    else
    {
      v8 = PathMapLocalToUNC((unsigned __int16 *)pszPath);
    }
    v4 = v8;
    if ( v8 >= 0 )
    {
      pbc = 0LL;
      v4 = BindCtx_CreateWithObjectParam(L"Don't Translate Aliases", 0LL, &pbc);
      if ( v4 >= 0 )
      {
        v4 = SHCreateItemFromParsingName(v13, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
        SafeRelease<IBindCtx>((CThreadBindCtx **)&pbc);
      }
      CoTaskMemFree((LPVOID)v13);
    }
    CoTaskMemFree((LPVOID)pszPath);
  }
  return (unsigned int)v4;
}
