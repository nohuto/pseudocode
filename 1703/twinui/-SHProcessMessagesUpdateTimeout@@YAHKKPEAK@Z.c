/*
 * XREFs of ?SHProcessMessagesUpdateTimeout@@YAHKKPEAK@Z @ 0x18002EE14
 * Callers:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18002ECA0 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHProcessMessagesUpdateTimeout(
        unsigned int dwStartTick,
        unsigned int dwTimeoutTotal,
        unsigned int *pdwTimeoutRemaining)
{
  unsigned int v5; // esi
  unsigned int v6; // eax

  *pdwTimeoutRemaining = 0;
  v5 = 1;
  if ( dwTimeoutTotal == -1 )
  {
    *pdwTimeoutRemaining = -1;
  }
  else
  {
    v6 = GetTickCount() - dwStartTick;
    if ( v6 > dwTimeoutTotal )
      return 0;
    else
      *pdwTimeoutRemaining = dwTimeoutTotal - v6;
  }
  return v5;
}
