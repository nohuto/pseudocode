/*
 * XREFs of ?_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ @ 0x18013F4F8
 * Callers:
 *     ?RefreshBackground@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x18013F740 (-RefreshBackground@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetWallpaperSrcRect@CMultitaskingViewFrameElement@@AEAAJAEBUtagRECT@@PEAU2@@Z @ 0x180014EB8 (-_GetWallpaperSrcRect@CMultitaskingViewFrameElement@@AEAAJAEBUtagRECT@@PEAU2@@Z.c)
 *     ?_SetContentThumbnailRects@CMultitaskingViewFrameElement@@AEAAJPEAUIDCompThumbnail@@0@Z @ 0x180014F50 (-_SetContentThumbnailRects@CMultitaskingViewFrameElement@@AEAAJPEAUIDCompThumbnail@@0@Z.c)
 *     ?CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDCompThumbnail@@1PEAPEAU4@2@Z @ 0x180015038 (-CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDC.c)
 *     ?_CreateDesktopBackgroundThumbnail@CMultitaskingViewFrameElement@@AEAAJAEBUCRect@Geometry@@PEAPEAUIDCompThumbnail@@@Z @ 0x180015270 (-_CreateDesktopBackgroundThumbnail@CMultitaskingViewFrameElement@@AEAAJAEBUCRect@Geometry@@PEAPE.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x18013D308 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?_GetContentLocation@CMultitaskingViewFrameElement@@AEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x18013F68C (-_GetContentLocation@CMultitaskingViewFrameElement@@AEAA-AUCRect@Geometry@@AEBUtagRECT@@@Z.c)
 *     ??4?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18014083C (--4-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrameElement::_RefreshBackgroundThumbnails(CMultitaskingViewFrameElement *this)
{
  _QWORD *v1; // rdi
  HWND v3; // rcx
  const char *v4; // r9
  int WallpaperSrcRect; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v9; // rbx
  struct IDCompThumbnail *v10; // rdi
  CDCompCustomPaintThumbnail *v11; // rdx
  __int64 v12; // rdx
  int DesktopBackgroundThumbnail; // eax
  __int64 v14; // rdx
  struct IDCompThumbnail *v15; // [rsp+30h] [rbp-40h] BYREF
  struct tagRECT v16; // [rsp+38h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v18[4]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v1 = (_QWORD *)((char *)this + 488);
  if ( *((_QWORD *)this + 61) )
  {
    v3 = (HWND)*((_QWORD *)this + 57);
    Rect = 0LL;
    v16 = 0LL;
    if ( !GetWindowRect(v3, &Rect) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x325,
               (__int64)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
               v4);
    WallpaperSrcRect = CMultitaskingViewFrameElement::_GetWallpaperSrcRect((HWND *)this, &Rect, &v16);
    v6 = WallpaperSrcRect;
    if ( WallpaperSrcRect < 0 )
    {
      v14 = 806LL;
      goto LABEL_14;
    }
    if ( !Geometry::operator==(&v16, (_DWORD *)this + 134) )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      DesktopBackgroundThumbnail = CMultitaskingViewFrameElement::_CreateDesktopBackgroundThumbnail(
                                     this,
                                     (const struct Geometry::CRect *)&v16,
                                     (const struct tagSIZE *)&v15);
      v6 = DesktopBackgroundThumbnail;
      if ( DesktopBackgroundThumbnail >= 0 )
      {
        DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, _QWORD, _QWORD))(*(_QWORD *)v15 + 144LL))(
                                       v15,
                                       *v1,
                                       0LL);
        v6 = DesktopBackgroundThumbnail;
        if ( DesktopBackgroundThumbnail >= 0 )
        {
          v18[0] = v16.left - Rect.left;
          v18[2] = v16.right - Rect.left;
          v18[1] = v16.top - Rect.top;
          v18[3] = v16.bottom - Rect.top;
          DesktopBackgroundThumbnail = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v15 + 24LL))(
                                         v15,
                                         v18,
                                         0LL,
                                         0LL);
          v6 = DesktopBackgroundThumbnail;
          if ( DesktopBackgroundThumbnail >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=(v1, &v15);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
            goto LABEL_5;
          }
          v12 = 814LL;
        }
        else
        {
          v12 = 813LL;
        }
      }
      else
      {
        v12 = 810LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
        (const char *)(unsigned int)DesktopBackgroundThumbnail);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      return v6;
    }
  }
LABEL_5:
  if ( !*((_QWORD *)this + 62) )
    goto LABEL_8;
  if ( !*((_QWORD *)this + 33)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 63),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 62),
        v9 = *((_QWORD *)this + 65),
        v10 = (struct IDCompThumbnail *)*((_QWORD *)this + 64),
        CMultitaskingViewFrameElement::_GetContentLocation(this, v18, (char *)this + 48),
        WallpaperSrcRect = CMultitaskingViewFrameElement::CreateContentDimmingLayerThumbnail(
                             (struct tagSIZE)this,
                             v11,
                             v10,
                             v9,
                             (char *)this + 496,
                             (char *)this + 504),
        v6 = WallpaperSrcRect,
        WallpaperSrcRect >= 0) )
  {
    WallpaperSrcRect = CMultitaskingViewFrameElement::_SetContentThumbnailRects(
                         this,
                         *((struct IDCompThumbnail **)this + 62),
                         *((struct IDCompThumbnail **)this + 63));
    v6 = WallpaperSrcRect;
    if ( WallpaperSrcRect < 0 )
    {
      v14 = 831LL;
      goto LABEL_14;
    }
LABEL_8:
    v7 = *((_QWORD *)this + 66);
    if ( !v7 )
      return 0LL;
    WallpaperSrcRect = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
                         v7,
                         (char *)this + 48,
                         0LL,
                         0LL);
    v6 = WallpaperSrcRect;
    if ( WallpaperSrcRect >= 0 )
      return 0LL;
    v14 = 836LL;
    goto LABEL_14;
  }
  v14 = 829LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
    (const char *)(unsigned int)WallpaperSrcRect);
  return v6;
}
