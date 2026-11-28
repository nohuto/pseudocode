/*
 * XREFs of USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C0016EBC
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x1C000EFE0 (USBPORT_OpenEndpoint.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000FF00 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0012FA0 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_MiniportStatus_TO_NtStatus @ 0x1C0016EA4 (USBPORT_MiniportStatus_TO_NtStatus.c)
 *     USBPORTSVC_Rh_Complete @ 0x1C0038D50 (USBPORTSVC_Rh_Complete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_MiniportStatus_TO_USBDStatus(int a1)
{
  unsigned int v1; // edx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx

  v1 = -1073709056;
  if ( a1 )
  {
    v3 = a1 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          if ( v5 == 3 )
            return (unsigned int)-1073738240;
          else
            return (unsigned int)-2147481600;
        }
        else
        {
          return (unsigned int)-2147481856;
        }
      }
      else
      {
        return (unsigned int)-1073737728;
      }
    }
  }
  else
  {
    return 0;
  }
  return v1;
}
