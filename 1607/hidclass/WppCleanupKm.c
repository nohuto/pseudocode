/*
 * XREFs of WppCleanupKm @ 0x1C0026BE0
 * Callers:
 *     DllUnload @ 0x1C0026B80 (DllUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00079D0 (_guard_dispatch_icall_nop.c)
 */

void WppCleanupKm()
{
  PDEVICE_OBJECT v0; // rbx

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( LODWORD(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink) == 4 )
    {
      if ( WPP_GLOBAL_Control )
      {
        do
        {
          if ( v0->Vpb )
            ((void (*)(void))WPP_MAIN_CB.DeviceQueue.32)();
          v0 = v0->NextDevice;
        }
        while ( v0 );
        goto LABEL_10;
      }
    }
    else if ( LODWORD(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink) == 2 )
    {
      IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
LABEL_10:
      v0 = WPP_GLOBAL_Control;
    }
    WppAutoLogStop(v0, 0LL);
    WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
  }
}
