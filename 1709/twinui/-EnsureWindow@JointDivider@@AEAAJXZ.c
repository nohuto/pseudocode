/*
 * XREFs of ?EnsureWindow@JointDivider@@AEAAJXZ @ 0x180435198
 * Callers:
 *     ?AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z @ 0x180434ED0 (-AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?JointDivider_LoadGlyphFont@@YAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180453E84 (-JointDivider_LoadGlyphFont@@YAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall JointDivider::EnsureWindow(JointDivider *this)
{
  HICON__ *CursorW; // rax
  const char *v3; // r9
  HWND__ *hwnd; // rcx
  HFONT__ *GlyphFont; // rax
  HFONT__ *obj; // rcx
  HFONT__ *v8; // rdi
  tagWNDCLASSEXW wcex; // [rsp+60h] [rbp-58h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  if ( !this->_hwnd )
  {
    wcex.cbSize = 80;
    memset_0(&wcex.style, 0, 0x4CuLL);
    wcex.lpfnWndProc = CWRLImpWndProc<JointDivider>::s_WndProcBase;
    wcex.hInstance = (HINSTANCE__ *)&LInf;
    wcex.lpszClassName = L"JointDivider";
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F84);
    wcex.cbWndExtra = 8;
    wcex.hCursor = CursorW;
    RegisterClassExW(&wcex);
    CreateWindowExW(
      0x8000000u,
      L"JointDivider",
      0LL,
      0x80000000,
      0,
      0,
      0,
      0,
      this->m_owner,
      0LL,
      (HINSTANCE)&LInf,
      this);
    hwnd = this->_hwnd;
    if ( !hwnd )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0xD0u,
               "shell\\twinui\\tabletmode\\lib\\jointdivider.cpp",
               v3);
    DwmpTransitionWindow(hwnd, 1073741846LL);
    this->m_font._obj = 0LL;
    GlyphFont = JointDivider_LoadGlyphFont(this->m_scaleFactor);
    obj = this->m_font._obj;
    v8 = GlyphFont;
    this->m_font._obj = 0LL;
    if ( obj )
      DeleteObject(obj);
    this->m_font._obj = v8;
  }
  return 0LL;
}
