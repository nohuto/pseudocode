/*
 * XREFs of IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C0097C34
 * Callers:
 *     IppTimeout @ 0x1C00236F0 (IppTimeout.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C01649A8 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C002509C (RtlUpdateNextExpirationTick.c)
 */

void __fastcall IppEphemeralLoopbackAddressSetStartOrContinueTimer(_DWORD *a1, int a2)
{
  int v2; // edx
  unsigned int v3; // edx
  unsigned int v4; // r10d
  int v5; // r11d
  bool v6; // zf

  if ( a1[12] >= 0x1Eu )
  {
    a1[13] |= 1u;
    v6 = a2 == -1;
    v2 = a2 + 1;
  }
  else
  {
    if ( !a1[8] )
    {
      v2 = 0;
      goto LABEL_4;
    }
    v6 = a2 == -60;
    v2 = a2 + 60;
  }
  if ( v6 )
    v2 = 1;
LABEL_4:
  if ( RtlUpdateNextExpirationTick(a1 + 10, v2) )
  {
    if ( v5 )
      IppTimerUpdateNextExpirationTick(v4, v3);
  }
}
