/*
 * XREFs of ?s_WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801A2660
 * Callers:
 *     <none>
 * Callees:
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801A19A8 (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 */

LRESULT __fastcall SystemSettings::Personalization::ThemeHelper::s_WndProcThemeChangeListener(
        HWND a1,
        UINT a2,
        WPARAM a3,
        const WCHAR *a4)
{
  SystemSettings::Personalization::ThemeHelper *WindowLongPtrW; // rax

  WindowLongPtrW = (SystemSettings::Personalization::ThemeHelper *)GetWindowLongPtrW(a1, -21);
  if ( WindowLongPtrW )
    return SystemSettings::Personalization::ThemeHelper::WndProcThemeChangeListener(WindowLongPtrW, a1, a2, a3, a4);
  else
    return DefWindowProcW(a1, a2, a3, (LPARAM)a4);
}
