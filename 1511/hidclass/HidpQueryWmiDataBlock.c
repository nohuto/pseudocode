/*
 * XREFs of HidpQueryWmiDataBlock @ 0x1C00266D0
 * Callers:
 *     <none>
 * Callees:
 *     HidpCheckRemoteWakeEnabled @ 0x1C000C510 (HidpCheckRemoteWakeEnabled.c)
 */

NTSTATUS __fastcall HidpQueryWmiDataBlock(
        _DEVICE_OBJECT *a1,
        _IRP *a2,
        int a3,
        int a4,
        int a5,
        _DWORD *a6,
        int a7,
        _BYTE *a8)
{
  _BYTE *DeviceExtension; // rax
  ULONG v9; // edi
  NTSTATUS v12; // r8d

  DeviceExtension = a1->DeviceExtension;
  v9 = 0;
  if ( DeviceExtension[24] )
  {
    if ( !a3 )
    {
      if ( !a4 && a5 == 1 )
      {
        v9 = 1;
        if ( a7 )
        {
          *a8 = HidpCheckRemoteWakeEnabled((__int64)(DeviceExtension + 32));
LABEL_14:
          v12 = 0;
          *a6 = 1;
          return WmiCompleteRequest(a1, a2, v12, v9, 0);
        }
LABEL_12:
        v12 = -1073741789;
        return WmiCompleteRequest(a1, a2, v12, v9, 0);
      }
      goto LABEL_15;
    }
  }
  else if ( !a3 )
  {
    if ( !a4 && a5 == 1 )
    {
      v9 = 1;
      if ( a7 )
      {
        *a8 = (DeviceExtension[1688] & 8) != 0;
        goto LABEL_14;
      }
      goto LABEL_12;
    }
LABEL_15:
    v12 = -1073741808;
    return WmiCompleteRequest(a1, a2, v12, v9, 0);
  }
  v12 = -1073741163;
  return WmiCompleteRequest(a1, a2, v12, v9, 0);
}
