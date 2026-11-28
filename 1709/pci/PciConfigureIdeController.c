/*
 * XREFs of PciConfigureIdeController @ 0x1C00190BC
 * Callers:
 *     PciPowerUpDevice @ 0x1C00156EC (PciPowerUpDevice.c)
 *     PciApplyIdeHacks @ 0x1C0050C48 (PciApplyIdeHacks.c)
 * Callees:
 *     PciDisconnectDevice @ 0x1C0001FD0 (PciDisconnectDevice.c)
 *     PciWriteDeviceConfig @ 0x1C0003E20 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 */

char __fastcall PciConfigureIdeController(__int64 a1, char a2)
{
  char v3; // r9
  char v4; // r8
  char v5; // cl
  char v6; // al
  char v7; // r9
  char v8; // bl
  _QWORD v10[9]; // [rsp+30h] [rbp-48h] BYREF
  char v11; // [rsp+80h] [rbp+8h] BYREF
  char v12; // [rsp+90h] [rbp+18h] BYREF

  v3 = *(_BYTE *)(a1 + 39);
  v4 = v3 & 2;
  v5 = v3 & 8;
  v6 = (v3 & 4) != 0;
  v7 = v3 & 1;
  if ( v7 != v6 )
    return 0;
  v8 = 0;
  if ( (v4 != 0) != (v5 != 0) )
    return 0;
  if ( v7 )
  {
    if ( a2 == 1 )
      PciDisconnectDevice(a1);
    return 1;
  }
  else
  {
    if ( v4 )
    {
      if ( (*(_BYTE *)(a1 + 1440) & 0x20) != 0 )
      {
        PciDisconnectDevice(a1);
        v11 = *(_BYTE *)(a1 + 39) | 5;
        PciWriteDeviceConfig(a1, (__int64)&v11, 9u, 1);
        PciReadDeviceConfig(a1, &v12, 9u, 1u);
        if ( v12 == v11 )
        {
          *(_BYTE *)(a1 + 39) = v11;
          v10[0] = 0LL;
          v10[1] = 0LL;
          PciWriteDeviceConfig(a1, (__int64)v10, 0x10u, 16);
          return 1;
        }
      }
    }
    return v8;
  }
}
