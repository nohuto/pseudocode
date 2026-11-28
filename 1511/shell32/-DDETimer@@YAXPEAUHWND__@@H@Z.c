/*
 * XREFs of ?DDETimer@@YAXPEAUHWND__@@H@Z @ 0x1804A8388
 * Callers:
 *     ?_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804B0604 (-_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_HandleDDETerminate@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804B0818 (-_HandleDDETerminate@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     DDEHandleTimeout @ 0x1804B0B1C (DDEHandleTimeout.c)
 * Callees:
 *     <none>
 */

void __fastcall DDETimer(HWND a1)
{
  KillTimer(a1, 1uLL);
}
