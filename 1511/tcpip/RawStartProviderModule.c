/*
 * XREFs of RawStartProviderModule @ 0x1C00AB1B0
 * Callers:
 *     <none>
 * Callees:
 *     InetStartTlProviderTransport @ 0x1C00AB1F0 (InetStartTlProviderTransport.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

__int64 __fastcall RawStartProviderModule(__int64 a1, __int64 a2)
{
  int started; // ebx

  started = InetStartTlProviderTransport(RawInetTransport, a2, &RawTlProviderCharacteristics, &RawTlProviderDispatch);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_6b348cbcf36a273b8c5103346b3e51f5_Traceguids,
        (unsigned int)started);
    }
  }
  else
  {
    _InterlockedExchangeAdd(&RawStartedModules, 0x10u);
  }
  return (unsigned int)started;
}
