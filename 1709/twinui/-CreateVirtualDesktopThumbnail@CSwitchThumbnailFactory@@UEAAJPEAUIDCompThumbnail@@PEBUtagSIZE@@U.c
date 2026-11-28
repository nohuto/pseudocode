/*
 * XREFs of ?CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x18022A140
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z @ 0x1800C9B2C (-_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParen.c)
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E3BCC (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18022BAC4 (-CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCo.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::CreateVirtualDesktopThumbnail(
        CSwitchThumbnailFactory *this,
        IDCompThumbnail *pParentVisual,
        const tagSIZE *pSize,
        tagRECT *rcSource,
        const _GUID *riid,
        IDCompThumbnailParent *ppv)
{
  void **v6; // rsi
  HRESULT ParentVisual; // eax
  unsigned int v12; // ebx
  HRESULT Instance; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  v6 = (void **)&ppv->__vftable;
  ppv = 0LL;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((Microsoft::WRL::ComPtr<IDCompThumbnailParent> *)&ppv);
  ParentVisual = CSwitchThumbnailFactory::_GetParentVisual(this, pParentVisual, &ppv);
  v12 = ParentVisual;
  if ( ParentVisual >= 0 )
  {
    Instance = CDCompVirtualDesktopThumbnail_CreateInstance(
                 pSize,
                 rcSource,
                 this->_hwndDestination,
                 ppv,
                 this->_spDeviceManager.ptr_,
                 this,
                 riid,
                 v6);
    v12 = Instance;
    if ( Instance < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x73u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        Instance);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x6Au,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      ParentVisual);
  }
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((Microsoft::WRL::ComPtr<IDCompThumbnailParent> *)&ppv);
  return v12;
}
