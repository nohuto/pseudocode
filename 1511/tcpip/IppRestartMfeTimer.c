/*
 * XREFs of IppRestartMfeTimer @ 0x1C0162B64
 * Callers:
 *     IppForwardMulticastPackets @ 0x1C0162154 (IppForwardMulticastPackets.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C00294EC (TtStartTimerEx.c)
 *     IppMillisecondsToTicks @ 0x1C0066D3C (IppMillisecondsToTicks.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C006A240 (IppTimerUpdateNextExpirationTick.c)
 *     TtStopTimer @ 0x1C008B8A0 (TtStopTimer.c)
 */

void __fastcall IppRestartMfeTimer(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  unsigned __int64 v3; // rdi
  int v4; // eax
  unsigned int started; // eax

  v1 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 712LL);
  if ( !*(_DWORD *)(a1 + 88) )
  {
    v2 = a1 + 64;
    TtStopTimer(*(_QWORD *)(v1 + 32), (__int64 *)(a1 + 64));
    v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v4 = IppMillisecondsToTicks(0x2BF20u);
    started = TtStartTimerEx(*(_QWORD *)(v1 + 32), v2, v3, v4);
    if ( started )
      IppTimerUpdateNextExpirationTick(v3, started);
  }
}
