/*
 * XREFs of NtfsCoalescingCallback @ 0x1C004C520
 * Callers:
 *     <none>
 * Callees:
 *     NtfsVolumeCheckpointDpc @ 0x1C0020330 (NtfsVolumeCheckpointDpc.c)
 */

void __fastcall NtfsCoalescingCallback(int a1)
{
  int v1; // ecx
  int v2; // ecx
  __int64 v3; // rbx

  v1 = a1 - 1;
  if ( !v1 )
  {
    byte_1C0073ED4 = 1;
    if ( !KeCancelTimer(&Timer) )
      return;
    goto LABEL_8;
  }
  v2 = v1 - 1;
  if ( v2 )
  {
    if ( v2 != 1 )
      return;
LABEL_8:
    NtfsVolumeCheckpointDpc(0LL, 0LL, 0LL, 0LL);
    return;
  }
  byte_1C0073ED4 = 0;
  if ( _InterlockedExchange(&dword_1C0073ED0, 0) == 1 )
  {
    v3 = MEMORY[0xFFFFF78000000320];
    qword_1C00742D8 = v3 + 50000000LL / KeQueryTimeIncrement();
    qword_1C0073E98 = (__int64)&xmmword_1C0073EA0;
    xmmword_1C0073EA0 = xmmword_1C0054B40;
    KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &Dpc);
  }
}
