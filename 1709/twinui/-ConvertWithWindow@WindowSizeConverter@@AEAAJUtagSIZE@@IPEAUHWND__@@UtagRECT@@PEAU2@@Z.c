/*
 * XREFs of ?ConvertWithWindow@WindowSizeConverter@@AEAAJUtagSIZE@@IPEAUHWND__@@UtagRECT@@PEAU2@@Z @ 0x180026644
 * Callers:
 *     ?ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z @ 0x180026414 (-ConvertWithViewInfo@WindowSizeConverter@@AEAAJUtagSIZE@@PEAVSizeConversionViewInfo@@PEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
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
  int v9; // r11d
  int v10; // r10d
  unsigned int v12; // edx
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
      v9 = offsets->top + clientRect.top;
      v10 = offsets->bottom + clientRect.bottom;
      windowSize->cx = offsets->left
                     + clientRect.left
                     + windowRect.right
                     + (int)(windowScale * cx) / 100
                     - windowRect.left
                     - (offsets->right
                      + clientRect.right);
      windowSize->cy = v9 + windowRect.bottom + (int)(windowScale * cy) / 100 - windowRect.top - v10;
      return 0;
    }
    v12 = 612;
  }
  else
  {
    v12 = 606;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           v12,
           "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp");
}
