/*
 * XREFs of ?_RegisterFrameClassName@CAutoPlayHandlerChooser@@CAXPEBGP6A_JPEAUHWND__@@I_K_J@Z@Z @ 0x1801DEAA4
 * Callers:
 *     ?_CreateMessageOnlyWindow@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1801DE2F8 (-_CreateMessageOnlyWindow@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall CAutoPlayHandlerChooser::_RegisterFrameClassName(
        const wchar_t *pszClassName,
        __int64 (__fastcall *lpfnWndProc)(HWND__ *, unsigned int, unsigned __int64, __int64))
{
  tagWNDCLASSW wc; // [rsp+20h] [rbp-58h] BYREF

  memset_0(&wc.lpfnWndProc, 0, 0x40uLL);
  wc.style = 3;
  wc.lpfnWndProc = CAutoPlayHandlerChooser::FrameWndProc;
  wc.hInstance = (HINSTANCE__ *)&CLSID_OpenControlPanel;
  wc.lpszClassName = L"AutoplayHandlerChooser";
  RegisterClassW(&wc);
}
