/*
 * XREFs of SHCreatePostEnumOpBindCtx @ 0x1804F1FAC
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x18006A140 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 *     ?_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180466548 (-_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV-$CDPA@VCEnumExt.c)
 *     ?_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z @ 0x18048FEA4 (-_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SHCreatePostEnumOpBindCtx(__int64 (__fastcall ***a1)(_QWORD, GUID *, LPBC *), __int64 a2, LPBC *a3)
{
  HRESULT v5; // eax
  HRESULT v6; // esi
  IUnknown *v7; // r8
  IUnknown *v8; // r8
  LPBC v9; // rdi
  void *ppv; // [rsp+40h] [rbp+8h] BYREF
  LPBC ppbc; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( a1 )
    v5 = (**a1)(a1, &GUID_0000000e_0000_0000_c000_000000000046, &ppbc);
  else
    v5 = CreateBindCtx(0, &ppbc);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
    if ( v6 >= 0 )
    {
      v6 = PSPropertyBag_WriteDWORD((IPropertyBag *)ppv, L"Max Results", *(_DWORD *)a2);
      if ( v6 >= 0 )
      {
        v7 = *(IUnknown **)(a2 + 8);
        if ( v7 )
          v6 = PSPropertyBag_WriteUnknown((IPropertyBag *)ppv, L"Sort Columns", v7);
        if ( v6 >= 0 )
        {
          v8 = *(IUnknown **)(a2 + 16);
          if ( v8 )
            v6 = PSPropertyBag_WriteUnknown((IPropertyBag *)ppv, L"Prop List", v8);
          if ( v6 >= 0 )
          {
            v6 = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, void *))ppbc->lpVtbl->RegisterObjectParam)(
                   ppbc,
                   L"Post Enumeration Operation Hints",
                   ppv);
            if ( v6 >= 0 )
            {
              v9 = ppbc;
              *a3 = ppbc;
              ((void (__fastcall *)(LPBC))v9->lpVtbl->AddRef)(v9);
            }
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v6;
}
