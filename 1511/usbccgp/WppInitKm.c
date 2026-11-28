/*
 * XREFs of WppInitKm @ 0x1C001F354
 * Callers:
 *     DriverEntry @ 0x1C0027018 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008580 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WppInitKm(__int64 a1, __int64 a2)
{
  _DEVICE_OBJECT *v2; // rbx
  _KDPC *BufferChainingDpc; // rax

  v2 = &WPP_MAIN_CB;
  if ( WPP_GLOBAL_Control != &WPP_MAIN_CB )
  {
    WPP_GLOBAL_Control = &WPP_MAIN_CB;
    if ( WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters == 4 )
    {
      do
      {
        BufferChainingDpc = WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc;
        v2->Vpb = 0LL;
        ((void (__fastcall *)(_DRIVER_OBJECT *, _QWORD, void (__fastcall *)(__int64, unsigned __int8, __int64 *, __int64), _DEVICE_OBJECT *, _VPB **))BufferChainingDpc)(
          v2->DriverObject,
          0LL,
          WppClassicProviderCallback,
          v2,
          &v2->Vpb);
        v2 = v2->NextDevice;
      }
      while ( v2 );
    }
    else if ( WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters == 2 )
    {
      *(_QWORD *)&WPP_MAIN_CB.Type = &WppTraceCallback;
      IoWMIRegistrationControl(&WPP_MAIN_CB, 0x80010001);
    }
    WppAutoLogStart(WPP_GLOBAL_Control, a1, a2);
  }
}
