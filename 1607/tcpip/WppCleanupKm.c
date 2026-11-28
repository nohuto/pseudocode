/*
 * XREFs of WppCleanupKm @ 0x1C01F1BE0
 * Callers:
 *     DriverEntry @ 0x1C021DBB0 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

void WppCleanupKm()
{
  TraceLoggingHProvider v0; // rbx

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
  {
    if ( WPPTraceSuite == 4 )
    {
      while ( v0 )
      {
        if ( *((_QWORD *)v0 + 7) )
          ((void (*)(void))pfnEtwUnregister)();
        v0 = (TraceLoggingHProvider)*((_QWORD *)v0 + 2);
      }
    }
    else if ( WPPTraceSuite == 2 )
    {
      IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
    }
    WPP_GLOBAL_Control = (TraceLoggingHProvider)&WPP_GLOBAL_Control;
  }
}
