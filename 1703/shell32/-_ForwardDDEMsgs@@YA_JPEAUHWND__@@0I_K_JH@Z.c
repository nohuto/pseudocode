/*
 * XREFs of ?_ForwardDDEMsgs@@YA_JPEAUHWND__@@0I_K_JH@Z @ 0x180431014
 * Callers:
 *     ?_HandleDDEExecute@@YA_JPEAUHWND__@@0I_K_JH@Z @ 0x1804311FC (-_HandleDDEExecute@@YA_JPEAUHWND__@@0I_K_JH@Z.c)
 *     ?_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180431358 (-_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_HandleDDETerminate@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180431564 (-_HandleDDETerminate@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     DDEHandleMsgs @ 0x18043175C (DDEHandleMsgs.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall _ForwardDDEMsgs(HWND hWnd, HWND a2, UINT Msg, WPARAM wParam, LPARAM lParam, int a6)
{
  if ( !a2 || !IsWindow(a2) )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  if ( a6 )
    return SendMessageW(a2, Msg, (WPARAM)hWnd, lParam);
  return PostMessageW(a2, Msg, (WPARAM)hWnd, lParam);
}
