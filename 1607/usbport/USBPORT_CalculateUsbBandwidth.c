/*
 * XREFs of USBPORT_CalculateUsbBandwidth @ 0x1C0031B9C
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x1C000FB20 (USBPORT_OpenEndpoint.c)
 *     MPx_QueryEpBandwidthData @ 0x1C0031798 (MPx_QueryEpBandwidthData.c)
 *     USBPORTBUSIF_CaculatePipeBandwidth @ 0x1C00347F0 (USBPORTBUSIF_CaculatePipeBandwidth.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_CalculateUsbBandwidth(__int64 a1, unsigned int a2, int a3, int a4, int a5)
{
  unsigned int v6; // edx
  int v7; // ecx
  int v8; // eax
  int v9; // r8d

  v6 = 0;
  if ( a4 )
  {
    if ( a4 != 3 )
      return v6;
    if ( a3 == 2 )
    {
      v7 = 125;
      v8 = 145;
      goto LABEL_5;
    }
    v7 = 13;
  }
  else
  {
    if ( a3 == 2 )
    {
      v7 = 118;
      v8 = 138;
LABEL_5:
      if ( a5 == 1 )
        v7 = v8;
      goto LABEL_12;
    }
    v7 = 9;
  }
LABEL_12:
  if ( a3 )
  {
    v9 = a3 - 1;
    if ( v9 )
    {
      if ( v9 == 1 )
        return a2 + v7 + (a2 >> 4);
    }
    else
    {
      return 56 * (v7 + a2) / 6;
    }
  }
  else
  {
    return 8 * (56 * (v7 + a2) / 6);
  }
  return v6;
}
