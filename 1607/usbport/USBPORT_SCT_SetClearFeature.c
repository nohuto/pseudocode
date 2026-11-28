/*
 * XREFs of USBPORT_SCT_SetClearFeature @ 0x1C003A190
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_QueueTransferUrb @ 0x1C0018290 (USBPORT_Core_QueueTransferUrb.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C0018C70 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 */

__int64 __fastcall USBPORT_SCT_SetClearFeature(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        const GUID *a7)
{
  __int64 v7; // rdx
  __int64 v9; // r10
  __int64 v11; // rcx
  char v12; // r8
  const EVENT_DESCRIPTOR *v13; // r9
  __int64 v15; // [rsp+30h] [rbp-30h]
  __int64 v16; // [rsp+40h] [rbp-20h]
  __int64 v17; // [rsp+78h] [rbp+18h] BYREF
  __int64 v18; // [rsp+80h] [rbp+20h] BYREF

  v18 = a3;
  v17 = a2;
  v7 = *(_QWORD *)(a1 + 64);
  v9 = a3;
  if ( *(_QWORD *)(v7 + 40) )
  {
    v11 = *(_QWORD *)(v7 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v11 = 1162240883;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = 0LL;
    v9 = v18;
  }
  *(_WORD *)(v9 + 134) = 0;
  *(_BYTE *)(v9 + 128) ^= (*(_BYTE *)(v9 + 128) ^ (32
                                                 * *((_BYTE *)&UrbDispatchTable
                                                   + 24 * *(unsigned __int16 *)(v18 + 2)
                                                   + 13))) & 0x60;
  v12 = *(_BYTE *)(v9 + 128) & 0x7F | (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v18 + 2) + 12) << 7);
  *(_BYTE *)(v9 + 128) = v12;
  *(_BYTE *)(v9 + 128) = v12 & 0xE0 | *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v18 + 2) + 14) & 3;
  *(_BYTE *)(v9 + 129) = *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v18 + 2) + 15);
  *(_DWORD *)(v18 + 36) = 0;
  *(_DWORD *)(v18 + 32) |= 2u;
  if ( *(char *)(v9 + 128) >= 0 )
    *(_DWORD *)(v18 + 32) &= ~1u;
  else
    *(_DWORD *)(v18 + 32) |= 1u;
  switch ( *(_WORD *)(v18 + 2) )
  {
    case 0xE:
      v13 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_INTERFACE;
      break;
    case 0xF:
      v13 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_ENDPOINT;
      break;
    case 0x10:
      v13 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_DEVICE;
      break;
    case 0x11:
      v13 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_INTERFACE;
      break;
    case 0x12:
      v13 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_ENDPOINT;
      break;
    case 0x22:
      v13 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_CLEAR_FEATURE_TO_OTHER;
      break;
    case 0x23:
      v13 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_OTHER;
      break;
    default:
      v13 = (const EVENT_DESCRIPTOR *)&USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SET_FEATURE_TO_DEVICE;
      break;
  }
  USBPORT_EtwWriteHcDeviceEndpointData3(a1, a4, a6, v13, a7, (__int64)&v17, v15, (__int64)&v18, v16, v18, 136);
  USBPORT_Core_QueueTransferUrb(v18);
  return 259LL;
}
