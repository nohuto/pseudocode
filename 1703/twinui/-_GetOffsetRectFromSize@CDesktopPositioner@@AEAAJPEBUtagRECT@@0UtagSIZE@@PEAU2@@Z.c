/*
 * XREFs of ?_GetOffsetRectFromSize@CDesktopPositioner@@AEAAJPEBUtagRECT@@0UtagSIZE@@PEAU2@@Z @ 0x18006F650
 * Callers:
 *     ?_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z @ 0x18006F434 (-_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@PEAU2@@Z.c)
 *     ?_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x18006F910 (-_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIAppli.c)
 *     ?_GetOffsetPosition@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x18041A3F0 (-_GetOffsetPosition@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z @ 0x18006FA9C (-_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z.c)
 *     ?_GetWorkAreaSizeFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUtagSIZE@@@Z @ 0x18006FD8C (-_GetWorkAreaSizeFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUtagSIZE@@@Z.c)
 *     ?GetScaleFactorForRect@@YA?AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z @ 0x1800BE0DC (-GetScaleFactorForRect@@YA-AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopPositioner::_GetOffsetRectFromSize(
        CDesktopPositioner *this,
        const tagRECT *pDestRect,
        const tagRECT *pSourceRect,
        tagSIZE desiredSize,
        tagRECT *pOffsetRect)
{
  unsigned int v6; // edi
  int cx; // ebx
  unsigned __int32 v9; // esi
  HRESULT WorkAreaFromRect; // r15d
  int SystemMetrics; // r15d
  int v13; // r15d
  tagRECT *p_rc; // rcx
  DEVICE_SCALE_FACTOR ScaleFactorForRect; // eax
  int top; // r13d
  int left; // r9d
  __int64 v18; // r8
  int v19; // r11d
  unsigned int v20; // ecx
  int v21; // ecx
  unsigned int v23; // edx
  tagRECT rcOffset; // [rsp+20h] [rbp-51h]
  tagSIZE workAreaSize; // [rsp+30h] [rbp-41h] BYREF
  tagRECT *v26; // [rsp+38h] [rbp-39h]
  __int128 v27; // [rsp+40h] [rbp-31h]
  tagRECT rc; // [rsp+50h] [rbp-21h] BYREF
  tagRECT workAreaRect; // [rsp+60h] [rbp-11h] BYREF
  tagRECT v30; // [rsp+70h] [rbp-1h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+57h]

  v26 = pOffsetRect;
  v27 = 0uLL;
  v6 = 0;
  cx = desiredSize.cx;
  rcOffset.top = desiredSize.cy;
  v9 = 1;
  *pOffsetRect = 0uLL;
  if ( !pSourceRect )
    v9 = _InterlockedIncrement((volatile signed __int32 *)&s_tileIndex);
  WorkAreaFromRect = CDesktopPositioner::_GetWorkAreaFromRect(this, pDestRect, &workAreaRect);
  if ( WorkAreaFromRect < 0 )
  {
    v23 = 753;
LABEL_16:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v23,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      WorkAreaFromRect);
    return (unsigned int)WorkAreaFromRect;
  }
  WorkAreaFromRect = CDesktopPositioner::_GetWorkAreaSizeFromRect(this, pDestRect, &workAreaSize);
  if ( WorkAreaFromRect < 0 )
  {
    v23 = 756;
    goto LABEL_16;
  }
  SystemMetrics = GetSystemMetrics(32);
  v13 = GetSystemMetrics(30) + SystemMetrics;
  if ( pDestRect )
  {
    p_rc = &v30;
    v30 = *pDestRect;
  }
  else
  {
    p_rc = &rc;
    *(_QWORD *)&rc.left = 0LL;
    *(_QWORD *)&rc.right = 0LL;
  }
  ScaleFactorForRect = GetScaleFactorForRect(p_rc);
  top = rcOffset.top;
  left = workAreaRect.left;
  v18 = HIDWORD(*(_QWORD *)&workAreaRect.left);
  v19 = 32 * ScaleFactorForRect / 100;
  if ( pSourceRect )
  {
    if ( v13 + pSourceRect->left + cx <= workAreaRect.right )
      left = pSourceRect->left;
    if ( v19 + pSourceRect->top + rcOffset.top <= workAreaRect.bottom )
      LODWORD(v18) = pSourceRect->top;
  }
  if ( (workAreaSize.cx - cx) / v13 == -1 )
    v20 = 0;
  else
    v20 = v9 % ((workAreaSize.cx - cx) / v13 + 1);
  v21 = left + v13 * v20;
  rcOffset.left = v21;
  if ( (workAreaSize.cy - rcOffset.top) / v19 != -1 )
    v6 = v9 % ((workAreaSize.cy - rcOffset.top) / v19 + 1);
  rcOffset.right = cx + v21;
  rcOffset.top = v18 + v19 * v6;
  rcOffset.bottom = rcOffset.top + top;
  *v26 = rcOffset;
  return 0LL;
}
