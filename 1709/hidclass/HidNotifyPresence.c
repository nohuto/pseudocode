/*
 * XREFs of HidNotifyPresence @ 0x1C000EFD0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000F710 (WPP_RECORDER_SF_qdd.c)
 */

NTSTATUS __stdcall HidNotifyPresence(PDEVICE_OBJECT DeviceObject, BOOLEAN IsPresent)
{
  volatile signed __int32 *DeviceExtension; // rbx
  int v5; // esi
  signed __int32 v6; // eax
  char v7; // di
  int v8; // edx

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      1,
      15,
      (__int64)&WPP_099ab6ad89fa3498830c2ca4c846bf24_Traceguids);
  DeviceExtension = (volatile signed __int32 *)DeviceObject->DeviceExtension;
  v5 = IsPresent;
  v6 = _InterlockedCompareExchange(DeviceExtension + 136, IsPresent, IsPresent == 0);
  v7 = v6;
  if ( v6 != v5 )
  {
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)DeviceExtension, BusRelations);
    LOBYTE(v8) = 4;
    WPP_RECORDER_SF_qdd(
      *((_QWORD *)DeviceExtension + 79),
      v8,
      1,
      16,
      (__int64)&WPP_099ab6ad89fa3498830c2ca4c846bf24_Traceguids,
      *((_QWORD *)DeviceExtension + 4),
      v7,
      v5);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      1,
      17,
      (__int64)&WPP_099ab6ad89fa3498830c2ca4c846bf24_Traceguids);
  return 0;
}
