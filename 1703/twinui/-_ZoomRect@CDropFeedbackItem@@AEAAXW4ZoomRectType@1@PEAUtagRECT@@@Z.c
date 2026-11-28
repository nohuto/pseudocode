/*
 * XREFs of ?_ZoomRect@CDropFeedbackItem@@AEAAXW4ZoomRectType@1@PEAUtagRECT@@@Z @ 0x180497520
 * Callers:
 *     ?GetVisualRect@CDropFeedbackItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x1804961C0 (-GetVisualRect@CDropFeedbackItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z.c)
 *     ?_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180496EC0 (-_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?ZoomRect@@YAXAEBUCRect@Geometry@@AEBUCPointFloat@2@HPEAUtagRECT@@@Z @ 0x18048F27C (-ZoomRect@@YAXAEBUCRect@Geometry@@AEBUCPointFloat@2@HPEAUtagRECT@@@Z.c)
 *     ?MapRelativeRect@@YA?AUCRect@Geometry@@AEBU12@00@Z @ 0x180491D8C (-MapRelativeRect@@YA-AUCRect@Geometry@@AEBU12@00@Z.c)
 */

void __fastcall CDropFeedbackItem::_ZoomRect(
        CDropFeedbackItem *this,
        CDropFeedbackItem::ZoomRectType zoomRectType,
        tagRECT *prcZoomed)
{
  HWND__ *hwndParent; // rdx
  HWND__ *v7; // rdx
  DROP_FEEDBACK_FLAGS dfFlags; // edx
  int v9; // r14d
  __int64 v10; // rax
  _DWORD *v11; // rcx
  int bottom; // r9d
  int v13; // r8d
  int v14; // ecx
  int v15; // r9d
  int v16; // ecx
  int v17; // r9d
  int v18; // r8d
  int v19; // r9d
  tagRECT v20; // xmm0
  Geometry::CRect rccItemOld; // [rsp+20h] [rbp-50h] BYREF
  Geometry::CRect result; // [rsp+30h] [rbp-40h] BYREF
  Geometry::CRect rccItem; // [rsp+40h] [rbp-30h] BYREF
  Geometry::CRect rccThumbnail; // [rsp+50h] [rbp-20h] BYREF

  hwndParent = this->_hwndParent;
  rccItem = this->_rcsItem;
  MapWindowPoints(0LL, hwndParent, (LPPOINT)&rccItem, 2u);
  v7 = this->_hwndParent;
  rccThumbnail = this->_rcsThumbnail;
  MapWindowPoints(0LL, v7, (LPPOINT)&rccThumbnail, 2u);
  dfFlags = this->_dfFlags;
  v9 = 100;
  if ( (dfFlags & 0x860C02) != 0 )
  {
    v10 = 0LL;
    v11 = dword_1805E75B0;
    while ( (dfFlags & *v11) == 0 )
    {
      v10 = (unsigned int)(v10 + 1);
      v11 += 2;
      if ( (unsigned int)v10 >= 6 )
        goto LABEL_12;
    }
    v9 = dword_1805E75B0[2 * v10 + 1];
    if ( v9 != 100 )
    {
      bottom = this->_layoutEnv.rcWorkArea.bottom;
      if ( (dfFlags & 0x20000) != 0 )
      {
        rccItemOld = rccItem;
        v13 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rccItem, 12));
        v14 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rccItem, 4));
        v15 = bottom - (v13 - v14) / 2 - this->_layoutEnv.rcWorkArea.top - v14;
        rccItem.bottom = v15 + v13;
        rccItem.top = v15 + v14;
      }
      else
      {
        if ( (dfFlags & 0x40000) == 0 )
          goto LABEL_12;
        v16 = _mm_cvtsi128_si32((__m128i)rccItem);
        v17 = (this->_layoutEnv.rcWorkArea.right - this->_layoutEnv.rcWorkArea.left) / 2;
        v18 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rccItem, 8));
        rccItemOld = rccItem;
        v19 = v17 - (v18 - v16) / 2 - v16;
        rccItem.left = v19 + v16;
        rccItem.right = v19 + v18;
      }
      rccThumbnail = *MapRelativeRect(&result, &rccItemOld, &rccThumbnail, &rccItem);
    }
  }
LABEL_12:
  v20 = 0LL;
  rccItemOld = 0LL;
  if ( zoomRectType )
  {
    if ( zoomRectType != Chrome )
      goto LABEL_17;
    v20 = rccThumbnail.tagRECT;
  }
  else
  {
    v20 = rccItem.tagRECT;
  }
  rccItemOld = (Geometry::CRect)v20;
LABEL_17:
  if ( v9 == 100 )
  {
    *prcZoomed = v20;
  }
  else
  {
    *(float *)&result.left = (float)((float)(rccItem.right - rccItem.left) * 0.5) + (float)rccItem.left;
    *(float *)&result.top = (float)((float)(rccItem.bottom - rccItem.top) * 0.5) + (float)rccItem.top;
    ZoomRect(&rccItemOld, (const Geometry::CPointFloat *)&result, v9, prcZoomed);
    if ( (this->_dfFlags & 0x40000) != 0 )
      OffsetRect(prcZoomed, 0, -prcZoomed->top);
  }
}
