/*
 * XREFs of IppPathSetStartOrContinueTimer @ 0x1C0156384
 * Callers:
 *     IppPathSetTimeout @ 0x1C002C830 (IppPathSetTimeout.c)
 *     IppCreateForwardPath @ 0x1C01552B8 (IppCreateForwardPath.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C002D230 (RtlUpdateNextExpirationTick.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C006A240 (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppPathSetStartOrContinueTimer(int *a1, int a2)
{
  unsigned int v3; // edx
  int v4; // eax
  int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // r10d
  int v8; // r11d

  v3 = a1[105];
  if ( (unsigned int)a1[84] >= 0x1388 )
    a1[88] |= 1u;
  if ( v3 >= IppMaxPaths || (a1[88] & 1) != 0 )
    v4 = 2;
  else
    v4 = v3 >= IppPathSetGcThreshold;
  if ( a1[107] || v4 == 2 )
  {
    v5 = a2 + 1;
    if ( a2 == -1 )
      v5 = 1;
  }
  else if ( v4 == 1 )
  {
    v5 = a2 + 120;
    if ( a2 == -120 )
      v5 = 1;
  }
  else
  {
    v5 = 0;
  }
  if ( RtlUpdateNextExpirationTick(a1 + 80, v5) )
  {
    if ( v8 )
      IppTimerUpdateNextExpirationTick(v7, v6);
  }
}
