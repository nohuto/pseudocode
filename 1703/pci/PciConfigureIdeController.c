/*
 * XREFs of PciConfigureIdeController @ 0x1C0017404
 * Callers:
 *     PciPowerUpDevice @ 0x1C00014B0 (PciPowerUpDevice.c)
 *     PciApplyIdeHacks @ 0x1C004EB78 (PciApplyIdeHacks.c)
 * Callees:
 *     PciDisconnectDevice @ 0x1C00036E0 (PciDisconnectDevice.c)
 *     PciWriteDeviceConfig @ 0x1C0004FC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 */

char __fastcall PciConfigureIdeController(__int64 a1, char a2)
{
  char v2; // al
  char v5; // di
  _QWORD v6[9]; // [rsp+30h] [rbp-48h] BYREF
  char v7; // [rsp+80h] [rbp+8h] BYREF
  char v8; // [rsp+90h] [rbp+18h] BYREF

  v2 = *(_BYTE *)(a1 + 39);
  if ( (v2 & 1) != ((v2 & 4) != 0) || ((v2 & 2) != 0) != ((v2 & 8) != 0) )
    return 0;
  if ( (v2 & 1) == 1 )
  {
    if ( a2 == 1 )
      PciDisconnectDevice(a1);
    return 1;
  }
  else
  {
    v5 = 0;
    if ( (v2 & 2) != 0 && (*(_BYTE *)(a1 + 1432) & 0x20) != 0 )
    {
      PciDisconnectDevice(a1);
      v7 = *(_BYTE *)(a1 + 39) | 5;
      PciWriteDeviceConfig(a1, (__int64)&v7, 9u, 1);
      PciReadDeviceConfig(a1, &v8, 9u, 1u);
      if ( v8 == v7 )
      {
        *(_BYTE *)(a1 + 39) = v7;
        v6[0] = 0LL;
        v6[1] = 0LL;
        PciWriteDeviceConfig(a1, (__int64)v6, 0x10u, 16);
        return 1;
      }
    }
    return v5;
  }
}
