/*
 * XREFs of ??$LambdaCustomPaintProc@V_lambda_776b7efa5511668a6cdd802d2d824fc3_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x1803317F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z @ 0x180331F14 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z.c)
 */

void __fastcall LambdaCustomPaintProc<_lambda_776b7efa5511668a6cdd802d2d824fc3_,ID2D1DeviceContext *>(
        ID2D1DeviceContext *renderer,
        const tagSIZE *size,
        CVirtualDesktopNewElement **lparam)
{
  tagSIZE v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = *size;
  CVirtualDesktopNewElement::_RenderBackgroundVisual(*lparam, renderer, &v3);
}
