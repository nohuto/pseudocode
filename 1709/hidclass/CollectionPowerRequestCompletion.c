/*
 * XREFs of CollectionPowerRequestCompletion @ 0x1C00034C0
 * Callers:
 *     <none>
 * Callees:
 *     HidpCheckRemoteWakeEnabled @ 0x1C000E93C (HidpCheckRemoteWakeEnabled.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C002D020 (HidpCreateRemoteWakeIrp.c)
 */

void __fastcall CollectionPowerRequestCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _QWORD *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  char *DeviceExtension; // rdi
  int v8; // ebx
  __int64 v9; // rax

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      59,
      (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids);
  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  v8 = *(_DWORD *)(Context[23] + 24LL);
  *((_DWORD *)Context + 12) = IoStatus->Status;
  PoStartNextPowerIrp((PIRP)Context);
  IofCompleteRequest((PIRP)Context, 0);
  if ( v8 == 1 && !DeviceExtension[288] )
  {
    v9 = *((_QWORD *)DeviceExtension + 12);
    if ( *(int *)(v9 + 304) > 1
      && *(int *)(v9 + 300) > 1
      && !_InterlockedCompareExchange64((volatile signed __int64 *)DeviceExtension + 16, 0LL, 0LL)
      && (unsigned __int8)HidpCheckRemoteWakeEnabled(DeviceExtension + 32) )
    {
      HidpCreateRemoteWakeIrp(DeviceExtension + 32);
    }
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      60,
      (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids);
}
