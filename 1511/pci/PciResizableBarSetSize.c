/*
 * XREFs of PciResizableBarSetSize @ 0x1C00094F0
 * Callers:
 *     PciType0_SetResources @ 0x1C0003430 (PciType0_SetResources.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004B10 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0004BA0 (PciReadDeviceConfig.c)
 *     PciResizableBarGetInfoPtr @ 0x1C0009488 (PciResizableBarGetInfoPtr.c)
 */

__int64 __fastcall PciResizableBarSetSize(__int64 a1, unsigned int a2, struct _IO_RESOURCE_DESCRIPTOR *a3)
{
  unsigned int v3; // eax
  unsigned int v5; // [rsp+24h] [rbp-34h] BYREF
  int v6; // [rsp+28h] [rbp-30h]
  unsigned int v7; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v8; // [rsp+30h] [rbp-28h]
  ULONGLONG v9; // [rsp+38h] [rbp-20h]
  unsigned __int16 *InfoPtr; // [rsp+40h] [rbp-18h]

  if ( a3->Type == 3 )
  {
    InfoPtr = (unsigned __int16 *)PciResizableBarGetInfoPtr(a1);
    if ( InfoPtr )
    {
      v6 = *(_DWORD *)&InfoPtr[2 * a2 + 2];
      if ( v6 )
      {
        v9 = RtlIoDecodeMemIoResource(a3, 0LL, 0LL, 0LL);
        if ( ((v9 - 1) & v9) == 0 )
        {
          v9 >>= 20;
          if ( ((unsigned int)v9 & v6) != 0 )
          {
            _BitScanReverse(&v3, v9);
            v7 = v3;
            v8 = 8 * *((unsigned __int8 *)InfoPtr + a2 + 28) + 8 + *InfoPtr;
            PciReadDeviceConfig(a1, &v5, v8, 4u);
            if ( ((v5 >> 8) & 0x1F) != v7 )
            {
              v5 = ((v7 & 0x1F) << 8) | v5 & 0xFFFFE0FF;
              PciWriteDeviceConfig(a1, (__int64)&v5, v8, 4);
            }
          }
        }
      }
    }
  }
  return 0LL;
}
