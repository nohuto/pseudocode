/*
 * XREFs of ?EnsureWindow@JointDivider@@AEAAJXZ @ 0x180536874
 * Callers:
 *     ?AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z @ 0x18003DA50 (-AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z.c)
 * Callees:
 *     ?JointDivider_LoadGlyphFont@@YAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18002020C (-JointDivider_LoadGlyphFont@@YAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x18003C174 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall JointDivider::EnsureWindow(HWND *this)
{
  HCURSOR CursorW; // rax
  const char *v3; // r9
  HWND v4; // rcx
  HFONT *v6; // rdi
  HFONT GlyphFont; // rax
  void **v8; // rcx
  HFONT v9; // rbx
  WNDCLASSEXW v10; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( !this[5] )
  {
    v10.cbSize = 80;
    memset_0(&v10.style, 0, 0x4CuLL);
    v10.lpfnWndProc = (WNDPROC)CWRLImpWndProc<JointDivider>::s_WndProcBase;
    v10.hInstance = (HINSTANCE)&_ImageBase;
    v10.lpszClassName = L"JointDivider";
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F84);
    v10.cbWndExtra = 8;
    v10.hCursor = CursorW;
    RegisterClassExW(&v10);
    CreateWindowExW(
      0x8000000u,
      L"JointDivider",
      0LL,
      0x80000000,
      0,
      0,
      0,
      0,
      this[10],
      0LL,
      (HINSTANCE)&_ImageBase,
      this);
    v4 = this[5];
    if ( !v4 )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0xD0,
               (__int64)"shell\\twinui\\tabletmode\\lib\\jointdivider.cpp",
               v3);
    DwmpTransitionWindow(v4, 1073741846LL);
    v6 = (HFONT *)(this + 8);
    this[8] = 0LL;
    GlyphFont = JointDivider_LoadGlyphFont((enum DEVICE_SCALE_FACTOR)*((_DWORD *)this + 18));
    v8 = (void **)(this + 8);
    v9 = GlyphFont;
    CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release(v8);
    *v6 = v9;
  }
  return 0LL;
}
