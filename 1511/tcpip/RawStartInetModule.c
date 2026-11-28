/*
 * XREFs of RawStartInetModule @ 0x1C0095E10
 * Callers:
 *     <none>
 * Callees:
 *     InetInitializeTransport @ 0x1C0095EB0 (InetInitializeTransport.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

__int64 RawStartInetModule()
{
  _QWORD *v0; // rax
  int v1; // ebx

  KeInitializeSpinLock(&RawEndpointMrswLock);
  dword_1C01BC278 = 0;
  v0 = &RawEndpointTable;
  do
  {
    v0[1] = v0;
    *v0 = v0;
    v0 += 2;
  }
  while ( (__int64)v0 < (__int64)RawInetTransport );
  v1 = InetInitializeTransport(
         (int)&NPI_MS_RAW_MODULEID,
         255,
         (int)RawInitializeAf,
         (int)RawCleanupAf,
         0LL,
         (__int64)RawInitializeClient,
         (__int64)RawNlClientAddInterface,
         RawInetTransport);
  if ( v1 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_bd5d2bfb8b64c5cc70861eed76fb29e3_Traceguids,
        (unsigned int)v1);
    }
  }
  else
  {
    _InterlockedExchangeAdd(&RawStartedModules, 1u);
  }
  return (unsigned int)v1;
}
