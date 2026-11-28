/*
 * XREFs of USBPORT_SCT_GetInterface @ 0x1C003A000
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000B3B0 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C000E7B0 (USBPORT_Core_QueueTransferUrb.c)
 */

__int64 __fastcall USBPORT_SCT_GetInterface(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        const GUID *a7)
{
  char v8; // r8
  char v9; // dl
  char v10; // dl
  __int64 v11; // r8
  __int64 v13; // [rsp+30h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+78h] [rbp+18h] BYREF
  __int64 v16; // [rsp+80h] [rbp+20h] BYREF

  v16 = a3;
  v15 = a2;
  *(_BYTE *)(a3 + 129) = *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 15);
  *(_BYTE *)(a3 + 128) ^= (*(_BYTE *)(a3 + 128) ^ (32
                                                 * *((_BYTE *)&UrbDispatchTable
                                                   + 24 * *(unsigned __int16 *)(v16 + 2)
                                                   + 13))) & 0x60;
  v8 = *(_BYTE *)(a3 + 128) & 0x7F | (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v16 + 2) + 12) << 7);
  *(_BYTE *)(a3 + 128) = v8;
  v9 = *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v16 + 2) + 14);
  *(_WORD *)(a3 + 130) = 0;
  v10 = v8 & 0xE0 | v9 & 3;
  *(_BYTE *)(a3 + 128) = v10;
  *(_WORD *)(a3 + 132) = *(_WORD *)(v16 + 132);
  *(_WORD *)(a3 + 134) = *(_WORD *)(v16 + 36);
  if ( v10 >= 0 )
    *(_DWORD *)(v16 + 32) &= ~1u;
  else
    *(_DWORD *)(v16 + 32) |= 1u;
  v11 = a6;
  *(_DWORD *)(v16 + 32) |= 2u;
  USBPORT_EtwWriteHcDeviceEndpointData3(
    a1,
    a4,
    v11,
    &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_INTERFACE,
    a7,
    (__int64)&v15,
    v13,
    (__int64)&v16,
    v14,
    v16,
    136);
  USBPORT_Core_QueueTransferUrb(v16);
  return 259LL;
}
