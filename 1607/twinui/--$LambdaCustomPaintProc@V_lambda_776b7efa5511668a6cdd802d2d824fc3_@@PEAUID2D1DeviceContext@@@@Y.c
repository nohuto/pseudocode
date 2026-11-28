/*
 * XREFs of ??$LambdaCustomPaintProc@V_lambda_776b7efa5511668a6cdd802d2d824fc3_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x180044D60
 * Callers:
 *     <none>
 * Callees:
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z @ 0x180023088 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z.c)
 */

void __fastcall LambdaCustomPaintProc<_lambda_776b7efa5511668a6cdd802d2d824fc3_,ID2D1DeviceContext *>(
        struct ID2D1DeviceContext *a1,
        struct tagSIZE *a2,
        CVirtualDesktopNewElement **a3,
        float a4)
{
  struct tagSIZE v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = *a2;
  CVirtualDesktopNewElement::_RenderBackgroundVisual(*a3, a1, &v4, a4);
}
