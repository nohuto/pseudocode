/*
 * XREFs of ?GetKeyStateFlagsFromKeyState@@YAKXZ @ 0x180280C30
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B7160 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z @ 0x1802826D0 (-InvokeVerbOnSelection@CDefView@@UEAAJPEBD@Z.c)
 * Callees:
 *     <none>
 */

__int64 GetKeyStateFlagsFromKeyState(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( GetKeyState(16) < 0 )
    v0 = 4;
  if ( GetKeyState(17) < 0 )
    v0 |= 8u;
  return v0;
}
