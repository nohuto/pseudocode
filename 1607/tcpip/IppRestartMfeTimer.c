/*
 * XREFs of IppRestartMfeTimer @ 0x1C016F360
 * Callers:
 *     IppForwardMulticastPackets @ 0x1C016E940 (IppForwardMulticastPackets.c)
 * Callees:
 *     IppMillisecondsToTicks @ 0x1C0020380 (IppMillisecondsToTicks.c)
 *     TtStartTimerEx @ 0x1C0022D00 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0022F5C (IppTimerUpdateNextExpirationTick.c)
 *     TtStopTimer @ 0x1C00AF084 (TtStopTimer.c)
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
