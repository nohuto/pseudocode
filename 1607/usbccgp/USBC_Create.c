/*
 * XREFs of USBC_Create @ 0x1C00282CC
 * Callers:
 *     USBC_Dispatch @ 0x1C0001000 (USBC_Dispatch.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0003080 (UsbcCompleteIrp.c)
 *     UsbcForwardIrp @ 0x1C0004610 (UsbcForwardIrp.c)
 */

__int64 __fastcall USBC_Create(__int64 a1, _IRP *a2)
{
  unsigned int v2; // ebx

  if ( *(_BYTE *)(a1 + 4) )
  {
    return (unsigned int)UsbcForwardIrp(a1 + 8, *(_DEVICE_OBJECT **)(a1 + 48), a2);
  }
  else
  {
    v2 = -1073741637;
    UsbcCompleteIrp(*(_QWORD *)(a1 + 240), -1073741637, a2);
  }
  return v2;
}
