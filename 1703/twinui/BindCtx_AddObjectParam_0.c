/*
 * XREFs of BindCtx_AddObjectParam_0 @ 0x180395BBC
 * Callers:
 *     BindCtx_CreateWithObjectParam_0 @ 0x180395C9C (BindCtx_CreateWithObjectParam_0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180376504 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BindCtx_AddObjectParam_0(IBindCtx *pbcIn, const wchar_t *punkRegister, IUnknown *a3)
{
  CDummyUnknown *v4; // rax
  CDummyUnknown *v5; // r8
  unsigned int v6; // ebx
  CDummyUnknown *punkDummy; // [rsp+48h] [rbp+10h] BYREF

  punkDummy = 0LL;
  if ( a3 )
    goto LABEL_7;
  v4 = (CDummyUnknown *)operator new(0x40uLL, &std::nothrow);
  v5 = v4;
  punkDummy = v4;
  if ( v4 )
  {
    v4->IOleWindow::IUnknown::__vftable = (CDummyUnknown_vtbl *)CDummyUnknown::`vftable'{for `IOleWindow'};
    v4->IPersist::IUnknown::__vftable = (IPersist_vtbl *)CDummyUnknown::`vftable'{for `IPersist'};
    v4->IObjectWithFolderEnumMode::IUnknown::__vftable = (IObjectWithFolderEnumMode_vtbl *)CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    v4->_cRef = 1;
    v4->_hwnd = 0LL;
    v4->_clsid = GUID_NULL;
    v4->_feMode = FEM_VIEWRESULT;
  }
  else
  {
    v5 = 0LL;
  }
  punkDummy = v5;
  if ( v5 )
  {
LABEL_7:
    v6 = ((__int64 (__fastcall *)(IBindCtx *, const wchar_t *))pbcIn->RegisterObjectParam)(
           pbcIn,
           L"ParseWithStorageItem");
    SafeRelease<CDummyUnknown>(&punkDummy);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
