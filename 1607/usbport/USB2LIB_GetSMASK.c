/*
 * XREFs of USB2LIB_GetSMASK @ 0x1C0020DD8
 * Callers:
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000EE24 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_Rebalance @ 0x1C001F2A0 (USBPORT_Rebalance.c)
 *     USBPORT_RebalanceEndpoints @ 0x1C001F3C4 (USBPORT_RebalanceEndpoints.c)
 * Callees:
 *     ConvertBtoHFrame @ 0x1C00210B0 (ConvertBtoHFrame.c)
 */

char __fastcall USB2LIB_GetSMASK(__int64 a1, __int64 a2)
{
  int v2; // r10d
  __int64 v4; // r11
  char v5; // dl
  __int64 v6; // r8
  char v7; // al
  char v8; // [rsp+30h] [rbp+8h] BYREF
  char v9; // [rsp+38h] [rbp+10h] BYREF

  if ( (*(_DWORD *)(a1 + 24) & 0x60) == 0x40 )
  {
    return 1 << *(_BYTE *)(a1 + 47);
  }
  else
  {
    LOBYTE(a2) = *(_BYTE *)(a1 + 47);
    LOBYTE(a1) = *(_BYTE *)(a1 + 46);
    ConvertBtoHFrame(a1, a2, &v9, &v8);
    if ( (*(_DWORD *)(v4 + 48) & 0xF) != 0 )
    {
      v5 = v8;
      v6 = *(_DWORD *)(v4 + 48) & 0xF;
      do
      {
        v7 = v5++;
        v2 = (unsigned __int8)v2 | (1 << v7);
        --v6;
      }
      while ( v6 );
    }
  }
  return v2;
}
