/*
 * XREFs of WppCleanupKm @ 0x1C021A4D8
 * Callers:
 *     DriverEntry @ 0x1C02466B8 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

void WppCleanupKm()
{
  PDEVICE_OBJECT v0; // rbx

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( WPPTraceSuite == 4 )
    {
      while ( v0 )
      {
        if ( *((_QWORD *)v0 + 7) )
          ((void (*)(void))pfnEtwUnregister)();
        v0 = (PDEVICE_OBJECT)*((_QWORD *)v0 + 2);
      }
    }
    else if ( WPPTraceSuite == 2 )
    {
      IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
    }
    WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
  }
}
