/*
 * XREFs of IppStartMfeTimer @ 0x1C0162CB8
 * Callers:
 *     IppCommitSetAllMfeParameters @ 0x1C0161814 (IppCommitSetAllMfeParameters.c)
 *     IppInsertMfeUnderLock @ 0x1C01625E8 (IppInsertMfeUnderLock.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C00294EC (TtStartTimerEx.c)
 *     IppMillisecondsToTicks @ 0x1C0066D3C (IppMillisecondsToTicks.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C006A240 (IppTimerUpdateNextExpirationTick.c)
 *     TtStopTimer @ 0x1C008B8A0 (TtStopTimer.c)
 */

void __fastcall IppStartMfeTimer(__int64 a1)
{
  int v2; // esi
  __int64 v3; // rbp
  __int64 *v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned int started; // eax

  v2 = *(_DWORD *)(a1 + 88);
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 712LL);
  if ( !v2 )
    v2 = IppMillisecondsToTicks(0x2BF20u);
  v4 = (__int64 *)(a1 + 64);
  if ( (__int64 *)*v4 != v4 )
    TtStopTimer(*(_QWORD *)(v3 + 32), v4);
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  started = TtStartTimerEx(*(_QWORD *)(v3 + 32), (__int64)v4, v5, v2);
  if ( started )
    IppTimerUpdateNextExpirationTick(v5, started);
}
