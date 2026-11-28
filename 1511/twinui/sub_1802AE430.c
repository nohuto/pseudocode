/*
 * XREFs of sub_1802AE430 @ 0x1802AE430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall sub_1802AE430(
        __int64 a1,
        DWORD a2,
        const WCHAR *a3,
        const WCHAR *a4,
        DWORD dwStyle,
        int X,
        int Y,
        int nWidth,
        int nHeight,
        HWND hWndParent,
        HMENU hMenu,
        HINSTANCE hInstance,
        void *lpParam)
{
  __int64 v15; // rcx
  HWND result; // rax

  v15 = a2;
  LODWORD(v15) = a2 | 0x200000;
  result = (HWND)CreateWindowInBand(v15, a3, a4, dwStyle, X, Y);
  if ( !result )
    return CreateWindowExW(a2, a3, a4, dwStyle, X, Y, nWidth, nHeight, hWndParent, hMenu, hInstance, lpParam);
  return result;
}
