/*
 * XREFs of ?IncrementHitCount@CTimeInterval@CThrottleMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800C2EDC
 * Callers:
 *     ?ProcessProducerInWatchList@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@W4TriggerPersistence@@_K@Z @ 0x1800C31E8 (-ProcessProducerInWatchList@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@W4TriggerPer.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval::IncrementHitCount(
        Microsoft::Diagnostics::CThrottleMonitor::CTimeInterval *this,
        unsigned __int64 a2)
{
  int v4; // r8d
  int v5; // r9d
  int v6; // ecx
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp+10h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( a2 >= 6000000000LL * (*(unsigned __int64 *)&SystemTimeAsFileTime / 0x165A0BC00LL - 5) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( *((_QWORD *)this + 3) < 6000000000LL * (*(unsigned __int64 *)&SystemTimeAsFileTime / 0x165A0BC00LL - 5) )
    {
      *(_QWORD *)this = 0LL;
      *((_QWORD *)this + 1) = 0LL;
      *((_QWORD *)this + 2) = 0LL;
    }
    v4 = a2 / 0x165A0BC00LL % 6;
    v5 = *((_QWORD *)this + 3) / 0x165A0BC00uLL % 6;
    if ( a2 > *((_QWORD *)this + 3) )
    {
      if ( v4 != v5 )
      {
        v6 = (v5 + 1) % 6;
        if ( v6 != v4 )
        {
          do
          {
            *((_DWORD *)this + v6) = 0;
            v6 = (v6 + 1) % 6;
          }
          while ( v6 != v4 );
          *((_DWORD *)this + v4) = 0;
        }
      }
      *((_QWORD *)this + 3) = a2;
    }
    ++*((_DWORD *)this + v4);
  }
}
