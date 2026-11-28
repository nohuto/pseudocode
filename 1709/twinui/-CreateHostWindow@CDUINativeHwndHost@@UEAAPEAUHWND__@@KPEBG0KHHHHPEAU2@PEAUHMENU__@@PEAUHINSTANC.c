/*
 * XREFs of ?CreateHostWindow@CDUINativeHwndHost@@UEAAPEAUHWND__@@KPEBG0KHHHHPEAU2@PEAUHMENU__@@PEAUHINSTANCE__@@PEAX@Z @ 0x180463020
 * Callers:
 *     <none>
 * Callees:
 *     IsolationAwareCreateWindowExW @ 0x180465F58 (IsolationAwareCreateWindowExW.c)
 */

HWND__ *__fastcall CDUINativeHwndHost::CreateHostWindow(
        CDUINativeHwndHost *this,
        unsigned int dwExStyle,
        const wchar_t *lpClassName,
        const wchar_t *lpWindowName,
        unsigned int dwStyle,
        int X,
        int Y,
        int nWidth,
        int nHeight,
        HWND__ *hWndParent,
        HMENU__ *hMenu,
        HINSTANCE__ *hInstance,
        void *lpParam)
{
  __int64 v15; // rcx
  HWND__ *result; // rax

  v15 = dwExStyle;
  LODWORD(v15) = dwExStyle | 0x200000;
  result = (HWND__ *)CreateWindowInBand(
                       v15,
                       lpClassName,
                       lpWindowName,
                       dwStyle,
                       X,
                       Y,
                       nWidth,
                       nHeight,
                       hWndParent,
                       hMenu,
                       hInstance,
                       lpParam,
                       18);
  if ( !result )
    return IsolationAwareCreateWindowExW(
             dwExStyle,
             lpClassName,
             lpWindowName,
             dwStyle,
             X,
             Y,
             nWidth,
             nHeight,
             hWndParent,
             hMenu,
             hInstance,
             lpParam);
  return result;
}
