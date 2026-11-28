/*
 * XREFs of ?DDETimer@@YAXPEAUHWND__@@H@Z @ 0x1804AF7D8
 * Callers:
 *     ?_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804B709C (-_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_HandleDDETerminate@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804B72B0 (-_HandleDDETerminate@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     DDEHandleTimeout @ 0x1804B75AC (DDEHandleTimeout.c)
 * Callees:
 *     <none>
 */

void __fastcall DDETimer(HWND a1)
{
  KillTimer(a1, 1uLL);
}
