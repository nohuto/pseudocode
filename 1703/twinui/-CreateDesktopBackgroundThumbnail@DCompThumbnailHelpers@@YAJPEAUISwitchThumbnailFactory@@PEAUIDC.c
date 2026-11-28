/*
 * XREFs of ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x18032BE20
 * Callers:
 *     ?_CreateDesktopBackgroundThumbnail@CMultitaskingViewFrameElement@@AEAAJAEBUCRect@Geometry@@PEAPEAUIDCompThumbnail@@@Z @ 0x18032C650 (-_CreateDesktopBackgroundThumbnail@CMultitaskingViewFrameElement@@AEAAJAEBUCRect@Geometry@@PEAPE.c)
 *     ?_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x1803307E0 (-_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ?CreateDesktopThumbnail@TabletModeCoverWindow@@AEAAJXZ @ 0x18046DE64 (-CreateDesktopThumbnail@TabletModeCoverWindow@@AEAAJXZ.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x18047CAB0 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CDropFeedback@@QEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@@Z @ 0x18048E7F0 (-RuntimeClassInitialize@CDropFeedback@@QEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
        ISwitchThumbnailFactory *pThumbnailFactory,
        IDCompThumbnail *pParentThumbnail,
        const tagRECT *sourceRect,
        const tagSIZE *size,
        IDCompThumbnail **ppResult)
{
  unsigned __int64 v9; // rdi
  ISwitchThumbnailFactory_vtbl *v10; // rbx
  DWORD SysColor; // eax
  HRESULT v12; // ebx
  unsigned int v13; // edx
  HWND ShellWindow; // rax
  HWND v15; // rsi
  int v16; // edx
  ISwitchThumbnailFactory_vtbl *v17; // rax
  int top; // r10d
  int v19; // r8d
  HRESULT (__fastcall *CreateThumbnail)(ISwitchThumbnailFactory *, IDCompThumbnail *, HWND__ *, unsigned int, const tagSIZE *, tagRECT *, const _GUID *, void **); // rax
  Geometry::CRect sourceRectTransformed; // [rsp+58h] [rbp-A8h] BYREF
  Geometry::CRect shellWindowRect; // [rsp+68h] [rbp-98h] BYREF
  wchar_t szWallpaper[264]; // [rsp+80h] [rbp-80h] BYREF
  void *retaddr; // [rsp+2E8h] [rbp+1E8h]

  *ppResult = 0LL;
  memset_0(szWallpaper, 0, 0x208uLL);
  SystemParametersInfoW(0x73u, 0x104u, szWallpaper, 0);
  if ( szWallpaper[0] )
  {
    ShellWindow = GetShellWindow();
    v15 = ShellWindow;
    if ( !ShellWindow )
    {
      v12 = -2147019873;
      v13 = 255;
      goto LABEL_11;
    }
    shellWindowRect = 0LL;
    GetWindowRect(ShellWindow, &shellWindowRect);
    v16 = sourceRect->right - shellWindowRect.left;
    v17 = pThumbnailFactory->__vftable;
    top = sourceRect->top;
    v19 = sourceRect->bottom - shellWindowRect.top;
    sourceRectTransformed.left = sourceRect->left - shellWindowRect.left;
    CreateThumbnail = v17->CreateThumbnail;
    sourceRectTransformed.right = v16;
    sourceRectTransformed.bottom = v19;
    sourceRectTransformed.top = top - shellWindowRect.top;
    v12 = CreateThumbnail(
            pThumbnailFactory,
            pParentThumbnail,
            v15,
            0,
            size,
            &sourceRectTransformed,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            (void **)ppResult);
    if ( v12 < 0 )
    {
      v13 = 270;
      goto LABEL_11;
    }
  }
  else
  {
    if ( size )
      v9 = (unsigned __int64)*size;
    else
      v9 = __PAIR64__(sourceRect->bottom - sourceRect->top, sourceRect->right - sourceRect->left);
    v10 = pThumbnailFactory->__vftable;
    SysColor = GetSysColor(1);
    v12 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, _QWORD, unsigned __int64, GUID *, IDCompThumbnail **))v10->CreateSolidColorThumbnail)(
            pThumbnailFactory,
            pParentThumbnail,
            SysColor,
            v9,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            ppResult);
    if ( v12 < 0 )
    {
      v13 = 251;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        "Shell\\twinui\\DCompThumbnailFactory\\inc\\DCompThumbnailHelpers.h",
        v12);
    }
  }
  return (unsigned int)v12;
}
