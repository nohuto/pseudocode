/*
 * XREFs of TlStartup @ 0x1C020D11C
 * Callers:
 *     DriverEntry @ 0x1C020CE28 (DriverEntry.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

__int64 TlStartup()
{
  int v0; // ebx

  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_c042509160256b3156a7b5afe87548dd_Traceguids);
  }
  KeInitializeEvent(&TcpngpAllowUnloadEvent, NotificationEvent, 0);
  v0 = RtlInvokeStartRoutines(&TcpngStartStopRoutines, 4LL, &TcpngStartedModules);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_c042509160256b3156a7b5afe87548dd_Traceguids, v0);
    }
  }
  else
  {
    _InterlockedIncrement(&TcpngpReferenceCount);
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_c042509160256b3156a7b5afe87548dd_Traceguids);
    }
  }
  return (unsigned int)v0;
}
