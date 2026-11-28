/*
 * XREFs of ?CreateAppLayoutThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@PEAUIAppLayout@@UtagSIZE@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180229F40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z @ 0x1800C9B2C (-_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParen.c)
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E3BCC (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CAppLayoutThumbnail_CreateInstance@@YAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18022B99C (-CAppLayoutThumbnail_CreateInstance@@YAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumb.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::CreateAppLayoutThumbnail(
        CSwitchThumbnailFactory *this,
        IDCompThumbnail *pParentVisual,
        HWND__ *hwndDest,
        IAppLayout *pAppLayout,
        tagSIZE size,
        IUnknown *pServiceProvider,
        const _GUID *riid,
        IDCompThumbnailParent *ppv)
{
  void **v8; // rsi
  HRESULT ParentVisual; // eax
  unsigned int v14; // ebx
  HRESULT v15; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]

  v8 = (void **)&ppv->__vftable;
  ppv = 0LL;
  *v8 = 0LL;
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((Microsoft::WRL::ComPtr<IDCompThumbnailParent> *)&ppv);
  ParentVisual = CSwitchThumbnailFactory::_GetParentVisual(this, pParentVisual, &ppv);
  v14 = ParentVisual;
  if ( ParentVisual >= 0 )
  {
    v15 = CAppLayoutThumbnail_CreateInstance(
            hwndDest,
            pAppLayout,
            &size,
            ppv,
            this->_spDeviceManager.ptr_,
            this,
            pServiceProvider,
            riid,
            v8);
    v14 = v15;
    if ( v15 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x9Fu,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x95u,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      ParentVisual);
  }
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((Microsoft::WRL::ComPtr<IDCompThumbnailParent> *)&ppv);
  return v14;
}
