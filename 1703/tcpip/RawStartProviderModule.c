/*
 * XREFs of RawStartProviderModule @ 0x1C00AC530
 * Callers:
 *     <none>
 * Callees:
 *     InetStartTlProviderTransport @ 0x1C00AC578 (InetStartTlProviderTransport.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 */

__int64 __fastcall RawStartProviderModule(__int64 a1, __int64 a2)
{
  int started; // ebx

  started = InetStartTlProviderTransport(RawInetTransport, a2, &RawTlProviderCharacteristics, &RawTlProviderDispatch);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_fe535a10557837d96f8a4994c9c77f1c_Traceguids,
        (unsigned int)started);
    }
  }
  else
  {
    _InterlockedExchangeAdd(&RawStartedModules, 0x10u);
  }
  return (unsigned int)started;
}
