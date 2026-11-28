/*
 * XREFs of DispatchFdoInternalDeviceControl @ 0x1C000F398
 * Callers:
 *     USBC_Dispatch @ 0x1C0001000 (USBC_Dispatch.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0003080 (UsbcCompleteIrp.c)
 *     UsbcForwardIrp @ 0x1C0004610 (UsbcForwardIrp.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00056C0 (WPP_RECORDER_SF_qd.c)
 *     ParentResetOrCyclePort @ 0x1C000F6D8 (ParentResetOrCyclePort.c)
 */

__int64 __fastcall DispatchFdoInternalDeviceControl(__int64 a1, _IRP *a2)
{
  unsigned int LowPart; // r8d
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // eax
  int v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+30h] [rbp-18h]

  LowPart = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v5 = *(_DWORD *)(a1 + 12);
  if ( v5 != 2 && v5 != 9 )
  {
    v9 = *(_DWORD *)(a1 + 12);
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 1376),
      2u,
      8u,
      0x3Cu,
      (__int64)&WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids,
      a1,
      v9);
LABEL_4:
    v6 = -1073741661;
LABEL_13:
    UsbcCompleteIrp(a1, v6, a2);
    return v6;
  }
  if ( *(_DWORD *)(a1 + 4) != 1 )
  {
    v10 = *(_DWORD *)(a1 + 4);
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 1376),
      2u,
      8u,
      0x3Du,
      (__int64)&WPP_c4182c77a2413ad64c67430f1578fad9_Traceguids,
      a1,
      v10);
    goto LABEL_4;
  }
  if ( (LowPart == 2228231 || LowPart == 2228255 || LowPart == 2232243)
    && (v7 = ParentResetOrCyclePort(), v6 = v7, v7 != 0x80000000) )
  {
    if ( v7 != 259 )
      goto LABEL_13;
  }
  else
  {
    return (unsigned int)UsbcForwardIrp(a1, *(_DEVICE_OBJECT **)(a1 + 40), a2);
  }
  return v6;
}
