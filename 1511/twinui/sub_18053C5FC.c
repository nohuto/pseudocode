/*
 * XREFs of sub_18053C5FC @ 0x18053C5FC
 * Callers:
 *     sub_18053A7B0 @ 0x18053A7B0 (sub_18053A7B0.c)
 * Callees:
 *     sub_18053C9A4 @ 0x18053C9A4 (sub_18053C9A4.c)
 */

HWND __fastcall sub_18053C5FC(
        DWORD dwExStyle,
        LPCWSTR lpClassName,
        LPCWSTR lpWindowName,
        DWORD dwStyle,
        int X,
        int Y,
        int nWidth,
        int nHeight,
        HWND hWndParent,
        HMENU hMenu,
        HINSTANCE hInstance,
        LPVOID lpParam)
{
  HWND Window; // rax
  HWND v18; // rsi
  BOOL v19; // ebx
  DWORD LastError; // edi
  ULONG_PTR ulCookie; // [rsp+60h] [rbp-18h] BYREF
  HWND v22; // [rsp+68h] [rbp-10h]

  v22 = 0LL;
  ulCookie = 0LL;
  if ( !qword_180761CCC && !(unsigned int)sub_18053C9A4(&ulCookie) )
    return 0LL;
  Window = CreateWindowExW(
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
  v18 = Window;
  v22 = Window;
  if ( !HIDWORD(qword_180761CCC) || !(_DWORD)qword_180761CCC )
  {
    v19 = Window == 0LL;
    if ( Window )
      LastError = 0;
    else
      LastError = GetLastError();
    DeactivateActCtx(0, ulCookie);
    if ( v19 )
      SetLastError(LastError);
  }
  return v18;
}
