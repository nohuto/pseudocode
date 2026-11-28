/*
 * XREFs of RawStartConfigModule @ 0x1C00AAB20
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider @ 0x1C00AAB60 (InetStartNsiProvider.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 */

__int64 RawStartConfigModule()
{
  int started; // ebx

  started = InetStartNsiProvider(RawInetTransport, &RawNsiInterfaceDispatch);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_f43d2660748233601eaaeba1d32b7881_Traceguids,
        (unsigned int)started);
    }
  }
  else
  {
    _InterlockedExchangeAdd(&RawStartedModules, 0x20u);
  }
  return (unsigned int)started;
}
