/*
 * XREFs of ?CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AD990
 * Callers:
 *     ?CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDCompThumbnail@@1PEAPEAU4@2@Z @ 0x180015038 (-CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDC.c)
 *     ?s_CreateDimmingLayerThumbnail@CMultitaskingViewFrameElement@@CAJPEAUISwitchThumbnailFactory@@NPEAUIDCompThumbnail@@PEAPEAU3@@Z @ 0x180041DA0 (-s_CreateDimmingLayerThumbnail@CMultitaskingViewFrameElement@@CAJPEAUISwitchThumbnailFactory@@NP.c)
 *     ?RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x180142CB0 (-RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaski.c)
 * Callees:
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z @ 0x1800AD274 (-_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParen.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CSolidColorThumbnail_CreateInstance@@YAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x180187B10 (-CSolidColorThumbnail_CreateInstance@@YAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThu.c)
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ @ 0x180188620 (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::CreateSolidColorThumbnail(
        struct ISwitchThumbnailDeviceManager **this,
        struct IDCompThumbnail *a2,
        unsigned int a3,
        struct tagSIZE a4,
        const struct _GUID *a5,
        void **a6)
{
  void **v6; // rsi
  int ParentVisual; // eax
  unsigned int v11; // ebx
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct tagSIZE v16; // [rsp+68h] [rbp+20h] BYREF

  v16 = a4;
  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease(&a6);
  ParentVisual = CSwitchThumbnailFactory::_GetParentVisual(
                   (CSwitchThumbnailFactory *)this,
                   a2,
                   (struct IDCompThumbnailParent **)&a6);
  v11 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v13 = 127LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)ParentVisual,
      v14);
    goto LABEL_3;
  }
  ParentVisual = CSolidColorThumbnail_CreateInstance(
                   a3,
                   &v16,
                   (struct IDCompThumbnailParent *)a6,
                   this[4],
                   (struct ISwitchThumbnailFactory *)this,
                   a5,
                   v6);
  v11 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v13 = 135LL;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease(&a6);
  return v11;
}
