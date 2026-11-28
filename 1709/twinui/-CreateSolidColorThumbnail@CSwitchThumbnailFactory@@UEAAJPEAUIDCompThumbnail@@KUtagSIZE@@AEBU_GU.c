/*
 * XREFs of ?CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CA580
 * Callers:
 *     ?RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800D2578 (-RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaski.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z @ 0x1800C9B2C (-_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParen.c)
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E3BCC (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CSolidColorThumbnail_CreateInstance@@YAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E4E84 (-CSolidColorThumbnail_CreateInstance@@YAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThu.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::CreateSolidColorThumbnail(
        CSwitchThumbnailFactory *this,
        IDCompThumbnail *pParentVisual,
        unsigned int clr,
        tagSIZE size,
        const _GUID *riid,
        IDCompThumbnailParent *ppv)
{
  void **v6; // rsi
  HRESULT ParentVisual; // eax
  unsigned int v11; // ebx
  HRESULT v12; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  tagSIZE v15; // [rsp+68h] [rbp+20h] BYREF

  v15 = size;
  v6 = (void **)&ppv->__vftable;
  ppv = 0LL;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((Microsoft::WRL::ComPtr<IDCompThumbnailParent> *)&ppv);
  ParentVisual = CSwitchThumbnailFactory::_GetParentVisual(this, pParentVisual, &ppv);
  v11 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Fu,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      ParentVisual);
  }
  else
  {
    v12 = CSolidColorThumbnail_CreateInstance(clr, &v15, ppv, this->_spDeviceManager.ptr_, this, riid, v6);
    v11 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x87u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        v12);
  }
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((Microsoft::WRL::ComPtr<IDCompThumbnailParent> *)&ppv);
  return v11;
}
