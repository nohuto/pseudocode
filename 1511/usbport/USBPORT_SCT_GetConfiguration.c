/*
 * XREFs of USBPORT_SCT_GetConfiguration @ 0x1C003A120
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000D28C (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_Core_QueueTransferUrb @ 0x1C0010C70 (USBPORT_Core_QueueTransferUrb.c)
 */

__int64 __fastcall USBPORT_SCT_GetConfiguration(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        const GUID *a7)
{
  char v10; // r8
  char v11; // dl
  char v12; // dl
  __int64 v14; // [rsp+30h] [rbp-30h]
  __int64 v15; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+78h] [rbp+18h] BYREF
  __int64 v17; // [rsp+80h] [rbp+20h] BYREF

  v17 = a3;
  v16 = a2;
  *(_BYTE *)(a3 + 129) = *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(a3 + 2) + 15);
  *(_BYTE *)(a3 + 128) ^= (*(_BYTE *)(a3 + 128) ^ (32
                                                 * *((_BYTE *)&UrbDispatchTable
                                                   + 24 * *(unsigned __int16 *)(v17 + 2)
                                                   + 13))) & 0x60;
  v10 = *(_BYTE *)(a3 + 128) & 0x7F | (*((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v17 + 2) + 12) << 7);
  *(_BYTE *)(a3 + 128) = v10;
  v11 = *((_BYTE *)&UrbDispatchTable + 24 * *(unsigned __int16 *)(v17 + 2) + 14);
  *(_DWORD *)(a3 + 130) = 0;
  v12 = v10 & 0xE0 | v11 & 3;
  *(_BYTE *)(a3 + 128) = v12;
  *(_WORD *)(a3 + 134) = *(_WORD *)(v17 + 36);
  if ( v12 >= 0 )
    *(_DWORD *)(v17 + 32) &= ~1u;
  else
    *(_DWORD *)(v17 + 32) |= 1u;
  *(_DWORD *)(v17 + 32) |= 2u;
  USBPORT_Core_QueueTransferUrb(v17);
  USBPORT_EtwWriteHcDeviceEndpointData3(
    a1,
    a4,
    a6,
    &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_GET_CONFIGURATION,
    a7,
    (__int64)&v16,
    v14,
    (__int64)&v17,
    v15,
    v17,
    136);
  return 259LL;
}
