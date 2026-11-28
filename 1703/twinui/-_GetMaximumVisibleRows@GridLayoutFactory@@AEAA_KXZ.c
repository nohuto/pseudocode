/*
 * XREFs of ?_GetMaximumVisibleRows@GridLayoutFactory@@AEAA_KXZ @ 0x1800DDA60
 * Callers:
 *     ?_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z @ 0x1800DDC8C (-_GetMaximumRowHeight@GridLayoutFactory@@AEAAH_K@Z.c)
 * Callees:
 *     ?GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z @ 0x1800DD124 (-GetForScreenHeight@ThumbnailHeight@@QEBAHH@Z.c)
 */

__int64 __fastcall GridLayoutFactory::_GetMaximumVisibleRows(GridLayoutFactory *this)
{
  int v1; // eax
  __int64 v2; // r9
  int v3; // r11d
  __int64 v4; // rcx
  int v5; // r10d
  int v6; // eax
  _DWORD *v7; // r9
  int v8; // r10d

  v1 = ThumbnailHeight::GetForScreenHeight(&this->_metrics.thumbnailMetrics.minHeight, this->_hostSize.cy);
  v4 = 1LL;
  if ( (v5 + *(_DWORD *)(v2 + 532) - *(_DWORD *)(v2 + 524))
     / (unsigned int)(v5
                    + *(_DWORD *)(v2 + 116)
                    + *(_DWORD *)(v2 + 152)
                    + *(_DWORD *)(v2 + 156)
                    + *(_DWORD *)(v2 + 168)
                    + *(_DWORD *)(v2 + 172)
                    + v1) )
  {
    v6 = ThumbnailHeight::GetForScreenHeight((ThumbnailHeight *)(v2 + 72), v3);
    return (v8 + v7[133] - v7[131]) / (unsigned int)(v8 + v7[29] + v7[38] + v7[39] + v7[42] + v7[43] + v6);
  }
  return v4;
}
