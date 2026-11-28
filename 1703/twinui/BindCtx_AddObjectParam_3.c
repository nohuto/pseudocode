/*
 * XREFs of BindCtx_AddObjectParam_3 @ 0x1803AD0C0
 * Callers:
 *     BindCtx_CreateWithObjectParam_3 @ 0x1803AD19C (BindCtx_CreateWithObjectParam_3.c)
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1803AFF4C (-GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180376504 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BindCtx_AddObjectParam_3(IBindCtx *pbcIn, const wchar_t *pszRegister, CDummyUnknown *a3)
{
  CDummyUnknown *v5; // rax
  CDummyUnknown *v6; // r8
  unsigned int v7; // ebx
  CDummyUnknown *punkDummy; // [rsp+50h] [rbp+18h] BYREF

  punkDummy = a3;
  v5 = (CDummyUnknown *)operator new(0x40uLL, &std::nothrow);
  v6 = v5;
  punkDummy = v5;
  if ( v5 )
  {
    v5->IOleWindow::IUnknown::__vftable = (CDummyUnknown_vtbl *)CDummyUnknown::`vftable'{for `IOleWindow'};
    v5->IPersist::IUnknown::__vftable = (IPersist_vtbl *)CDummyUnknown::`vftable'{for `IPersist'};
    v5->IObjectWithFolderEnumMode::IUnknown::__vftable = (IObjectWithFolderEnumMode_vtbl *)CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    v5->_cRef = 1;
    v5->_hwnd = 0LL;
    v5->_clsid = GUID_NULL;
    v5->_feMode = FEM_VIEWRESULT;
  }
  else
  {
    v6 = 0LL;
  }
  punkDummy = v6;
  if ( v6 )
  {
    v7 = ((__int64 (__fastcall *)(IBindCtx *, const wchar_t *))pbcIn->RegisterObjectParam)(pbcIn, pszRegister);
    SafeRelease<CDummyUnknown>(&punkDummy);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
