/*
 * XREFs of ?_PaintDividerForDWM@CAppTransitionManager@@AEAAJPEAUHDC__@@PEAUHBITMAP__@@PEAUtagBITMAPINFO@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1801B26FC
 * Callers:
 *     ?_TagDividerBitmap@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1801B2E50 (-_TagDividerBitmap@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z @ 0x18048DAF4 (-JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z.c)
 */

__int64 __fastcall CAppTransitionManager::_PaintDividerForDWM(
        CAppTransitionManager *this,
        HDC hDCDivider,
        HBITMAP hbmDivider,
        tagBITMAPINFO *pdib,
        DEVICE_SCALE_FACTOR scaleFactor)
{
  signed __int64 v7; // rbx
  unsigned __int64 v8; // rax
  tagRGBQUAD *lpvBits; // rax
  unsigned int LastError; // ebx
  int DIBits; // eax
  int bottom; // r9d
  int top; // edx
  signed __int64 v14; // rcx
  tagRGBQUAD *prgbData; // [rsp+48h] [rbp-28h]
  HGDIOBJ hobjOld; // [rsp+50h] [rbp-20h]
  Geometry::CRect rcDivider; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  rcDivider.left = 0;
  rcDivider.top = 0;
  hobjOld = SelectObject(hDCDivider, hbmDivider);
  rcDivider.right = pdib->bmiHeader.biWidth;
  rcDivider.bottom = -pdib->bmiHeader.biHeight;
  JointDivider_Paint(hDCDivider, &rcDivider, &rcDivider, scaleFactor, 0LL);
  v7 = (rcDivider.right - rcDivider.left) * (rcDivider.bottom - rcDivider.top);
  v8 = 4 * v7;
  if ( !is_mul_ok(v7, 4uLL) )
    v8 = -1LL;
  lpvBits = (tagRGBQUAD *)operator new[](v8, &std::nothrow);
  prgbData = lpvBits;
  if ( lpvBits )
  {
    DIBits = GetDIBits(hDCDivider, hbmDivider, 0, rcDivider.bottom - rcDivider.top, lpvBits, pdib, 0);
    bottom = rcDivider.bottom;
    top = rcDivider.top;
    if ( DIBits == rcDivider.bottom - rcDivider.top )
    {
      v14 = 0LL;
      if ( v7 > 0 )
      {
        do
          prgbData[v14++].rgbReserved = 0;
        while ( v14 < v7 );
        bottom = rcDivider.bottom;
        top = rcDivider.top;
      }
      SetDIBits(hDCDivider, hbmDivider, 0, bottom - top, prgbData, pdib, 0);
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x2F0u,
                    "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
                    (const char *)(unsigned int)rcDivider.bottom);
    }
    operator delete(prgbData);
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2E3u,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      -2147024882);
  }
  if ( hobjOld )
    SelectObject(hDCDivider, hobjOld);
  return LastError;
}
