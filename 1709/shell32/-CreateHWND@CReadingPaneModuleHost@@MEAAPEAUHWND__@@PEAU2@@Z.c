/*
 * XREFs of ?CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x180005CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x1800172A0 (-CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUI.c)
 *     ?CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z @ 0x180017394 (-CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z.c)
 *     SHFusionCreateWindow @ 0x18001A948 (SHFusionCreateWindow.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

HWND __fastcall CReadingPaneModuleHost::CreateHWND(CReadingPaneModuleHost *this, HWND a2)
{
  HWND v4; // rbx
  HWND Window; // rax
  const struct _GUID *v6; // r9
  tagRECT Rect; // [rsp+60h] [rbp-29h] BYREF
  WNDCLASSEXW v9; // [rsp+70h] [rbp-19h] BYREF

  memset_0(&v9.style, 0, 0x4CuLL);
  v9.cbSize = 80;
  v9.lpfnWndProc = (WNDPROC)CReadingPaneModuleHost::ModuleHostWndProc;
  v9.hInstance = g_hinst;
  v9.style = 3;
  v9.cbWndExtra = 8;
  v9.hbrBackground = GetSysColorBrush(5);
  v9.lpszClassName = L"Shell Preview Extension Host";
  RegisterClassExW(&v9);
  v4 = 0LL;
  if ( GetWindowRect(a2, &Rect) )
  {
    Window = (HWND)SHFusionCreateWindow(
                     L"Shell Preview Extension Host",
                     L"Shell Preview Extension Host",
                     0x52000000u,
                     0,
                     0,
                     Rect.right - Rect.left,
                     Rect.bottom - Rect.top,
                     a2,
                     0LL,
                     g_hinst,
                     this);
    v4 = Window;
    if ( Window )
    {
      if ( CReadingPaneCallback::CreateInstance(Window, (struct IPreviewHostCallback **)this + 40) < 0
        || CPreviewHost::CreateInstance(
             (HINSTANCE)this + 78,
             v4,
             *((struct IPreviewHostCallback **)this + 40),
             v6,
             (void **)this + 39) < 0 )
      {
        DestroyWindow(v4);
        return 0LL;
      }
    }
  }
  return v4;
}
