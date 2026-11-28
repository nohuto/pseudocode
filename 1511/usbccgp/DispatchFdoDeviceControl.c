/*
 * XREFs of DispatchFdoDeviceControl @ 0x1C000DCF0
 * Callers:
 *     USBC_DeviceControl @ 0x1C00232E8 (USBC_DeviceControl.c)
 * Callees:
 *     ParentSetD0 @ 0x1C00022A4 (ParentSetD0.c)
 *     UsbcCompleteIrp @ 0x1C0002F20 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     UsbcForwardIrp @ 0x1C0004540 (UsbcForwardIrp.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00057D0 (WPP_RECORDER_SF_qd.c)
 *     GetMediaSerialNumber @ 0x1C000FA50 (GetMediaSerialNumber.c)
 */

__int64 __fastcall DispatchFdoDeviceControl(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rdi
  unsigned int LowPart; // esi
  unsigned int MediaSerialNumber; // esi

  v2 = a2;
  LowPart = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( *(_DWORD *)(a1 + 4) != 1 )
  {
    ParentSetD0(a1, 1, 0LL, 0LL, 0LL);
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 1368),
      2u,
      3u,
      0x38u,
      (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids,
      v2,
      *(_DWORD *)(a1 + 4));
  }
  if ( LowPart != 2952208 )
    return (unsigned int)UsbcForwardIrp(a1, *(_DEVICE_OBJECT **)(a1 + 40), v2);
  if ( !*(_BYTE *)(a1 + 592) )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_(
      *(_QWORD *)(a1 + 1368),
      (_DWORD)a2,
      6,
      57,
      (__int64)&WPP_4afae36012abe82e297b4e82d395f4c3_Traceguids);
    return (unsigned int)UsbcForwardIrp(a1, *(_DEVICE_OBJECT **)(a1 + 40), v2);
  }
  MediaSerialNumber = GetMediaSerialNumber(a1, v2);
  UsbcCompleteIrp(a1, MediaSerialNumber, v2);
  return MediaSerialNumber;
}
