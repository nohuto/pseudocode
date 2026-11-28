/*
 * XREFs of ?CreateDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUtagSIZE@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180343EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z @ 0x1800AD274 (-_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParen.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ @ 0x180188620 (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CDCompDesktopThumbnail_CreateInstance@@YAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x180345574 (-CDCompDesktopThumbnail_CreateInstance@@YAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumb.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::CreateDesktopThumbnail(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        struct tagSIZE *a3,
        struct tagRECT *a4,
        const struct _GUID *a5,
        void **a6)
{
  void **v6; // rsi
  int ParentVisual; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((CDCompAbstractThumbnail **)&a6);
  ParentVisual = CSwitchThumbnailFactory::_GetParentVisual(this, a2, (struct IDCompThumbnailParent **)&a6);
  v12 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v13 = 85LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)ParentVisual);
    goto LABEL_6;
  }
  ParentVisual = CDCompDesktopThumbnail_CreateInstance(
                   a3,
                   a4,
                   *((HWND *)this + 5),
                   (struct IDCompThumbnailParent *)a6,
                   *((struct ISwitchThumbnailDeviceManager **)this + 4),
                   this,
                   a5,
                   v6);
  v12 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v13 = 94LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((CDCompAbstractThumbnail **)&a6);
  return v12;
}
