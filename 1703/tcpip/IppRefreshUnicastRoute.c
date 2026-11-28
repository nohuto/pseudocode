/*
 * XREFs of IppRefreshUnicastRoute @ 0x1C0093994
 * Callers:
 *     IppTimeout @ 0x1C0048270 (IppTimeout.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C009222C (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00AA340 (Ipv4pResetAutoConfiguredRoutes.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0048198 (IppTimerUpdateNextExpirationTick.c)
 *     TtStartTimerEx @ 0x1C004CEFC (TtStartTimerEx.c)
 *     TtStopTimer @ 0x1C0093A58 (TtStopTimer.c)
 */

void __fastcall IppRefreshUnicastRoute(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  unsigned __int64 v5; // rbx
  int v6; // r9d
  unsigned int started; // eax

  v2 = (_QWORD *)(a2 + 72);
  if ( (_QWORD *)*v2 != v2 )
    TtStopTimer(*(_QWORD *)(a1 + 520), v2);
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (*(_BYTE *)(a2 + 28) & 4) == 0 )
  {
    v6 = *(_DWORD *)(a2 + 100);
    if ( (unsigned int)(v6 - 1) <= 0xFFFFFFFD )
    {
      started = TtStartTimerEx(*(_QWORD *)(a1 + 520), (__int64)v2, v5, v6);
      if ( started )
        IppTimerUpdateNextExpirationTick(v5, started);
    }
  }
}
