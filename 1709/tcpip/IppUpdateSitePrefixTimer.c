/*
 * XREFs of IppUpdateSitePrefixTimer @ 0x1C00A10C8
 * Callers:
 *     IppAddSitePrefixEntry @ 0x1C00A0FD0 (IppAddSitePrefixEntry.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C00A1040 (IppRefreshSitePrefixLifetimeHelper.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C001F2A8 (RtlUpdateNextExpirationTick.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppUpdateSitePrefixTimer(int a1, __int64 a2, __int64 a3)
{
  int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // r10d

  v4 = *(_DWORD *)(a3 + 24) + *(_DWORD *)(a3 + 28);
  if ( a1 - v4 < 0 )
  {
    if ( RtlUpdateNextExpirationTick((_DWORD *)(a2 + 32), v4) )
      IppTimerUpdateNextExpirationTick(v6, v5);
  }
}
