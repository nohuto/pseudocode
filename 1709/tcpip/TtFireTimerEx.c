/*
 * XREFs of TtFireTimerEx @ 0x1C01737D0
 * Callers:
 *     IppTimeout @ 0x1C001E400 (IppTimeout.c)
 *     IppReassemblyTimeout @ 0x1C0181C1C (IppReassemblyTimeout.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C019E1AC (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     TtStopTimer @ 0x1C000FE20 (TtStopTimer.c)
 */

__int64 __fastcall TtFireTimerEx(__int64 a1, unsigned int a2, __int64 *a3)
{
  unsigned int v6; // ebp
  __int64 **v8; // rax
  __int64 *NextExpiredTimerWheelEntry; // rax
  __int64 *v10; // rbx

  a3[1] = (__int64)a3;
  *a3 = (__int64)a3;
  v6 = 0;
  if ( !(unsigned __int8)RtlIsTimerWheelSuspended(a1) && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(a1, a2) )
  {
    while ( 1 )
    {
      NextExpiredTimerWheelEntry = (__int64 *)RtlGetNextExpiredTimerWheelEntry(a1);
      v10 = NextExpiredTimerWheelEntry;
      if ( !NextExpiredTimerWheelEntry )
        break;
      TtStopTimer(a1, NextExpiredTimerWheelEntry);
      v8 = (__int64 **)a3[1];
      if ( *v8 != a3 )
        __fastfail(3u);
      *v10 = (__int64)a3;
      ++v6;
      v10[1] = (__int64)v8;
      *v8 = v10;
      a3[1] = (__int64)v10;
    }
  }
  return v6;
}
