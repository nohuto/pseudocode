/*
 * XREFs of ?MapRelativeRect@@YA?AUCRect@Geometry@@AEBU12@00@Z @ 0x18045852C
 * Callers:
 *     ?_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x180459BD0 (-_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z.c)
 *     ?GetVisualRect@CDropFeedbackItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x18045CA10 (-GetVisualRect@CDropFeedbackItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z.c)
 *     ?_ZoomRect@CDropFeedbackItem@@AEAAXW4ZoomRectType@1@PEAUtagRECT@@@Z @ 0x18045DD60 (-_ZoomRect@CDropFeedbackItem@@AEAAXW4ZoomRectType@1@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x1801C69F8 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 */

Geometry::CRect *__fastcall MapRelativeRect(
        Geometry::CRect *result,
        const Geometry::CRect *rcOuterBefore,
        const Geometry::CRect *rcInnerBefore,
        const Geometry::CRect *rcOuterAfter)
{
  int left; // eax
  int v7; // r8d
  int v8; // eax
  int v9; // eax
  int top; // ecx
  Geometry::CRect *v11; // rax
  Geometry::CRect resulta; // [rsp+20h] [rbp-18h] BYREF

  *result = *rcInnerBefore;
  left = rcOuterBefore->left;
  v7 = -rcOuterBefore->top;
  result->bottom -= rcOuterBefore->top;
  v8 = -left;
  result->left += v8;
  result->right += v8;
  result->top += v7;
  *result = *Geometry::CRect::MulDiv(
               &resulta,
               result,
               rcOuterAfter->bottom - rcOuterAfter->top,
               rcOuterBefore->bottom - rcOuterBefore->top);
  v9 = rcOuterAfter->left;
  top = rcOuterAfter->top;
  result->left += rcOuterAfter->left;
  result->right += v9;
  v11 = result;
  result->bottom += top;
  result->top += top;
  return v11;
}
