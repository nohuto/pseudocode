/*
 * XREFs of ??1?$CComPtr@UIDispatch@@@ATL@@QEAA@XZ @ 0x18008F1E4
 * Callers:
 *     ?_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z @ 0x180115E60 (-_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z.c)
 *     ?AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE_INTEGER@@_N@Z @ 0x1804BDFEC (-AtlIPersistStreamInit_GetSizeMax2@ATL@@YAJPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@PEAT_ULARGE.c)
 *     ?AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804BE2B4 (-AtlIPersistStreamInit_Load2@ATL@@YAJPEAUIStream@@PEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z.c)
 *     ?AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@Z @ 0x1804BE6A4 (-AtlIPersistStreamInit_Save2@ATL@@YAJPEAUIStream@@HPEAUATL_PROPMAP_ENTRY@1@PEAXPEAUIUnknown@@_N@.c)
 *     ?_GetAccName@CAccessible@@AEAAJPEAPEAG@Z @ 0x18051CC34 (-_GetAccName@CAccessible@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x18011DD70 (-Release@CShellFolderView@@UEAAKXZ.c)
 */

void __fastcall ATL::CComPtr<IDispatch>::~CComPtr<IDispatch>(CShellFolderView **a1)
{
  CShellFolderView *v1; // rcx
  void (*v2)(void); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)CShellFolderView::Release )
      CShellFolderView::Release(v1);
    else
      v2();
  }
}
