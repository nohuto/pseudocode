/*
 * XREFs of s_ZoomRect @ 0x1804D8730
 * Callers:
 *     ?GetVisualRect@CDropFeedback@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x1804D4C60 (-GetVisualRect@CDropFeedback@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z.c)
 *     ?GetVisualRect@CDropFeedbackItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x1804D4D30 (-GetVisualRect@CDropFeedbackItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z.c)
 *     ?_ZoomRect@CDropFeedbackItem@@AEAAXW4ZoomRect@1@PEAUtagRECT@@@Z @ 0x1804D8408 (-_ZoomRect@CDropFeedbackItem@@AEAAXW4ZoomRect@1@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x180112628 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 */

BOOL __fastcall s_ZoomRect(int *a1, float *a2, int a3, tagRECT *a4)
{
  int v7; // edx
  float v8; // xmm1_4
  float v9; // xmm0_4
  int v11; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+34h] [rbp-14h]
  int v13; // [rsp+38h] [rbp-10h]
  int v14; // [rsp+3Ch] [rbp-Ch]

  Geometry::CRect::MulDiv(&v11, a1, a3, 100);
  v7 = (int)(float)((float)((float)((float)(*a2 - (float)*a1) / (float)(a1[2] - *a1)) * (float)(v11 + a1[2] - *a1 - v13))
                  + (float)*a1);
  v8 = (float)(a2[1] - (float)a1[1]) / (float)(a1[3] - a1[1]);
  v9 = (float)(v12 + a1[3] - a1[1] - v14);
  return SetRect(
           a4,
           v7,
           (int)(float)((float)(v8 * v9) + (float)a1[1]),
           v13 + v7 - v11,
           (int)(float)((float)(v8 * v9) + (float)a1[1]) + v14 - v12);
}
