/*
 * XREFs of ?GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z @ 0x1800B301C
 * Callers:
 *     ?_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z @ 0x1800B0A4C (-_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z.c)
 *     ?s_GetMinimumScrollViewerSize@CMultitaskingViewFrame@@CA?AUCSize@Geometry@@W4MultitaskingViewControlFlags@@AEBUMultitaskingViewConfig@@AEBU23@@Z @ 0x18019F35C (-s_GetMinimumScrollViewerSize@CMultitaskingViewFrame@@CA-AUCSize@Geometry@@W4MultitaskingViewCon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ThumbnailHeight::GetForScreenHeight(ThumbnailHeight *this, int a2)
{
  double v2; // xmm0_8
  int v3; // ecx
  __int64 result; // rax

  if ( *(double *)this == 0.0 )
    v2 = (double)*((int *)this + 2);
  else
    v2 = (double)a2 * *(double *)this;
  v3 = *((_DWORD *)this + 2);
  result = (unsigned int)(int)v2;
  if ( v3 )
  {
    if ( v3 < (int)result )
      return (unsigned int)v3;
  }
  return result;
}
