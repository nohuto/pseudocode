/*
 * XREFs of VmProxyCheckTearDown @ 0x1C0018F74
 * Callers:
 *     PciScanBus @ 0x1C002FAD0 (PciScanBus.c)
 * Callees:
 *     VmProxyIsProxyDevice @ 0x1C004E668 (VmProxyIsProxyDevice.c)
 */

__int64 __fastcall VmProxyCheckTearDown(__int64 a1, __int64 a2, _BYTE *a3)
{
  int IsProxyDevice; // r9d
  char v7; // [rsp+30h] [rbp+8h] BYREF

  IsProxyDevice = 0;
  v7 = 0;
  *a3 = 0;
  if ( !*(_BYTE *)(a1 + 44) )
  {
    IsProxyDevice = VmProxyIsProxyDevice(a1, a2, &v7);
    if ( IsProxyDevice >= 0 && (!*(_DWORD *)(a1 + 4) || !v7) )
    {
      if ( v7 )
      {
        if ( (*(_BYTE *)(a1 + 1432) & 8) == 0 )
          return (unsigned int)IsProxyDevice;
        goto LABEL_9;
      }
      if ( (*(_BYTE *)(a1 + 1432) & 8) == 0 )
LABEL_9:
        *a3 = 1;
    }
  }
  return (unsigned int)IsProxyDevice;
}
