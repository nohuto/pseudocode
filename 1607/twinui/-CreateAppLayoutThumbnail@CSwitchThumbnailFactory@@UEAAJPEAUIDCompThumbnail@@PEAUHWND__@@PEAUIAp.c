/*
 * XREFs of ?CreateAppLayoutThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@PEAUIAppLayout@@UtagSIZE@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180343DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z @ 0x1800AD274 (-_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParen.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ @ 0x180188620 (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CAppLayoutThumbnail_CreateInstance@@YAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803454D0 (-CAppLayoutThumbnail_CreateInstance@@YAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumb.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::CreateAppLayoutThumbnail(
        struct ISwitchThumbnailDeviceManager **this,
        struct IDCompThumbnail *a2,
        HWND a3,
        struct IAppLayout *a4,
        struct tagSIZE a5,
        struct IUnknown *a6,
        const struct _GUID *a7,
        void **a8)
{
  void **v8; // rsi
  int ParentVisual; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = a8;
  a8 = 0LL;
  *v8 = 0LL;
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((CDCompAbstractThumbnail **)&a8);
  ParentVisual = CSwitchThumbnailFactory::_GetParentVisual(
                   (CSwitchThumbnailFactory *)this,
                   a2,
                   (struct IDCompThumbnailParent **)&a8);
  v14 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v15 = 149LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)ParentVisual);
    goto LABEL_6;
  }
  ParentVisual = CAppLayoutThumbnail_CreateInstance(
                   a3,
                   a4,
                   &a5,
                   (struct IDCompThumbnailParent *)a8,
                   this[4],
                   (struct ISwitchThumbnailFactory *)this,
                   a6,
                   a7,
                   v8);
  v14 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v15 = 159LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((CDCompAbstractThumbnail **)&a8);
  return v14;
}
