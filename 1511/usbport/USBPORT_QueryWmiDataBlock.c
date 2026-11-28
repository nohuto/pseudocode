/*
 * XREFs of USBPORT_QueryWmiDataBlock @ 0x1C0034A10
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_GetControllerNodeInfo @ 0x1C0034700 (USBPORT_GetControllerNodeInfo.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x1C0034830 (USBPORT_GetControllerPerformanceInfo.c)
 */

NTSTATUS __fastcall USBPORT_QueryWmiDataBlock(
        _DEVICE_OBJECT *a1,
        _IRP *a2,
        int a3,
        __int64 a4,
        char a5,
        int a6,
        unsigned int a7,
        _DWORD *a8)
{
  int v10; // r8d
  NTSTATUS ControllerPerformanceInfo; // eax
  ULONG v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = 0;
  v10 = a3 - 1;
  if ( v10 )
  {
    if ( v10 == 1 )
      ControllerPerformanceInfo = USBPORT_GetControllerPerformanceInfo((__int64)a1, a8, a7, &v13);
    else
      ControllerPerformanceInfo = -1073741163;
  }
  else
  {
    ControllerPerformanceInfo = USBPORT_GetControllerNodeInfo((__int64)a1, a8, a7, &v13);
  }
  return WmiCompleteRequest(a1, a2, ControllerPerformanceInfo, v13, 0);
}
