/*
 * XREFs of ?ConvertWithWindow@WindowSizeConverter@@AEAAJUtagSIZE@@IPEAUHWND__@@UtagRECT@@PEAU2@@Z @ 0x180081D00
 * Callers:
 *     ?ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z @ 0x180081A3C (-ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

HRESULT __fastcall WindowSizeConverter::ConvertWithWindow(
        WindowSizeConverter *this,
        tagSIZE logicalClientSize,
        unsigned int windowScale,
        HWND frame,
        tagRECT *offsets,
        tagSIZE *windowSize)
{
  int cx; // ebx
  const char *v9; // r9
  int v10; // r11d
  int v11; // r10d
  unsigned int v13; // edx
  int cy; // [rsp+24h] [rbp-2Ch]
  Geometry::CRect clientRect; // [rsp+28h] [rbp-28h] BYREF
  Geometry::CRect windowRect; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  cx = logicalClientSize.cx;
  cy = logicalClientSize.cy;
  *windowSize = 0LL;
  windowRect = 0LL;
  if ( GetWindowRect(frame, &windowRect) )
  {
    clientRect = 0LL;
    if ( GetClientRect(frame, &clientRect) )
    {
      v10 = offsets->top + clientRect.top;
      v11 = offsets->bottom + clientRect.bottom;
      windowSize->cx = offsets->left
                     + clientRect.left
                     + windowRect.right
                     + (int)(windowScale * cx) / 100
                     - windowRect.left
                     - (offsets->right
                      + clientRect.right);
      windowSize->cy = v10 + windowRect.bottom + (int)(windowScale * cy) / 100 - windowRect.top - v11;
      return 0;
    }
    v13 = 610;
  }
  else
  {
    v13 = 604;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           v13,
           "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
           v9);
}
