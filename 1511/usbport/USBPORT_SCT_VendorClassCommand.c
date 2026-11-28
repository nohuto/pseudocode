/*
 * XREFs of USBPORT_SCT_VendorClassCommand @ 0x1C0020AD0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000D28C (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C0010C70 (USBPORT_Core_QueueTransferUrb.c)
 */

__int64 __fastcall USBPORT_SCT_VendorClassCommand(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        const GUID *a7)
{
  char v8; // r10
  char v9; // dl
  const EVENT_DESCRIPTOR *v10; // r9
  __int64 v12; // [rsp+30h] [rbp-38h]
  __int64 v13; // [rsp+40h] [rbp-28h]
  __int64 v14; // [rsp+78h] [rbp+10h] BYREF
  __int64 v15; // [rsp+80h] [rbp+18h] BYREF

  v15 = a3;
  v14 = a2;
  *(_WORD *)(a3 + 134) = *(_WORD *)(a3 + 36);
  v8 = *(_BYTE *)(a3 + 128) & 0x7F | ((*(_BYTE *)(v15 + 32) & 1) << 7);
  *(_BYTE *)(a3 + 128) = v8;
  v9 = v8 ^ (v8 ^ (32 * *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v15 + 2) + 13))) & 0x60;
  *(_BYTE *)(a3 + 128) = v9;
  *(_BYTE *)(a3 + 128) = v9 ^ (v9 ^ *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v15 + 2) + 14)) & 3;
  *(_DWORD *)(v15 + 32) |= 2u;
  switch ( *(_WORD *)(v15 + 2) )
  {
    case 0x18:
      v10 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_INTERFACE;
      break;
    case 0x19:
      v10 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_ENDPOINT;
      break;
    case 0x1A:
      v10 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_DEVICE;
      break;
    case 0x1B:
      v10 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_INTERFACE;
      break;
    case 0x1C:
      v10 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_ENDPOINT;
      break;
    case 0x1F:
      v10 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLASS_OTHER;
      break;
    case 0x20:
      v10 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_OTHER;
      break;
    default:
      v10 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_VENDOR_DEVICE;
      break;
  }
  USBPORT_EtwWriteHcDeviceEndpointData3(a1, a4, a6, v10, a7, (__int64)&v14, v12, (__int64)&v15, v13, v15, 136);
  USBPORT_Core_QueueTransferUrb(v15);
  return 259LL;
}
