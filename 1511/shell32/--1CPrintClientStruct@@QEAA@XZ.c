/*
 * XREFs of ??1CPrintClientStruct@@QEAA@XZ @ 0x180136B08
 * Callers:
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x180136980 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18046A8F0 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPrintClientStruct::~CPrintClientStruct(PAINTSTRUCT *lpPaint)
{
  if ( lpPaint->fRestore )
    EndPaint((HWND)lpPaint[1].hdc, lpPaint);
}
